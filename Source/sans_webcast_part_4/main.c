#include <Windows.h>
#include <stdio.h>
#include <tchar.h>

#include "ListHelpers.h"

#define __cdecl CDECL 

#define RTL_CONSTANT_STRINGA(s) { sizeof(s) - sizeof((s)[0]), sizeof(s), (PSTR)s }
#define RTL_CONSTANT_STRINGW(s) { sizeof(s) - sizeof((s)[0]), sizeof(s), (PWSTR)s }

#ifdef UNICODE
#define RTL_CONSTANT_STRING RTL_CONSTANT_STRINGW
#else
#define RTL_CONSTANT_STRING RTL_CONSTANT_STRINGA
#endif



typedef struct _UNICODE_STRING{
	USHORT Length;
	USHORT MaximumLength;
	PWSTR buffer;
} UNICODE_STRING, * PUNICODE_STRING;
 //#pragma pack(1)

typedef struct _STRING_EX {
	USHORT Length;
	USHORT MaximumLength;
#ifdef UNICODE
	PWSTR Buffer;
#else
	PSTR Buffer;
#endif 

}STRING_EX,*PSTRING_EX;




typedef struct _PROCESS_INFO_EX {
	DWORD ProcessId;
	LIST_ENTRY ProcessInfoLinks;
	UNICODE_STRING Name;
	HMODULE ImageBaseAddress;
	HANDLE	CurrentThread;
}PROCESS_INFO_EX, *PPROCESS_INFO_EX;



/// <summary>
/// DumpStruct 
/// </summary>
/// <param name="ProcessName">pointer to STRING_EX object</param>
/// <returns></returns>
VOID
WINAPI
DumpStruct(
	_In_ PSTRING_EX ProcessName
);

INT
CDECL
main(VOID)
{
	DWORD dwstatus = ERROR_SUCCESS;

	//Ways of Inititalizing a Structure
	STRING_EX Name;
	STRING_EX Name2 = { 0 };
	STRING_EX Name3;
	RtlSecureZeroMemory(&Name3, sizeof(STRING_EX));
	
	PTSTR s = _T("Hello");
	
	STRING_EX Name4 = { .Buffer = s, .MaximumLength = sizeof(s),.Length = sizeof(s) - sizeof((s)[0])};
	STRING_EX Name5 = { sizeof(s) - sizeof((s)[0]) , sizeof(s),s};


	STRING_EX Name6 = RTL_CONSTANT_STRING(_T("hey hey hey"));

	//DumpStruct(&Name6);

	BOOL bISEmpty = FALSE;
	PLIST_ENTRY TempHeadList = NULL;
	PLIST_ENTRY Temp = NULL;
	PPROCESS_INFO_EX pProcInfo = NULL;

	TempHeadList = (PLIST_ENTRY)HeapAlloc(
		GetProcessHeap(),
		HEAP_ZERO_MEMORY,
		sizeof(LIST_ENTRY)
	);

	if (!TempHeadList)
	{
		dwstatus = GetLastError();
		printf("HeapAlloc failed with error: %lu \n", dwstatus);
		return dwstatus;
	}

	InitializeListHead(TempHeadList);

	bISEmpty = IsListEmpty(TempHeadList);

	pProcInfo = (PPROCESS_INFO_EX)HeapAlloc(
		GetProcessHeap(),
		HEAP_ZERO_MEMORY,
		sizeof(PROCESS_INFO_EX)
	);

	if (!pProcInfo)
	{
		dwstatus = GetLastError();
		printf("HeapAlloc failed with error: %lu \n", dwstatus);
		return dwstatus;
	}

	UNICODE_STRING usProcName = RTL_CONSTANT_STRING(_T("explorer.exe"));
	
	pProcInfo->CurrentThread = GetCurrentThread();
	pProcInfo->Name = usProcName;

	InsertTailList(TempHeadList, &(pProcInfo->ProcessInfoLinks));

	bISEmpty = IsListEmpty(TempHeadList);


	return dwstatus;
}

_Use_decl_annotations_
VOID
WINAPI
DumpStruct(
	PSTRING_EX ProcessName
) {
	printf("Name : %wZ \n", ProcessName);
}