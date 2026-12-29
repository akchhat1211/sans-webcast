#include <Windows.h>
#include <stdio.h>
#include <tchar.h>

#include "ntdll.h"
#include "Helpers.h"

#define __cdecl CDECL
#define PEB_PTR_OFFSET 0x60

#ifdef _WIN64
#pragma intrinsic(__readgsqword)
#else
#error "cannot compile for x86 configuration"
#endif // _WIN64

#pragma intrinsic(__readgsqword)

INT
CDECL
main(VOID) 
{
	PPEB PebPtr = (PPEB)__readgsqword(FIELD_OFFSET(TEB, ProcessEnvironmentBlock));

	EnterCriticalSection(PebPtr->LoaderLock);

	PPEB_LDR_DATA LDRDataptr = (PPEB_LDR_DATA)PebPtr->Ldr;

	PLIST_ENTRY HeadList = &(LDRDataptr->InMemoryOrderModuleList);
	PLIST_ENTRY CurrentModule = HeadList->Flink;

	STRING_EX strNTDLL = MY_RTL_CONSTANT_STRING(L"ntdll.dll");
	DWORD HashedValue = 0UL;
	LdrpHashUnicodeString(&strNTDLL, TRUE, 0, &HashedValue);

	wprintf(L"The Hash of ntdll.dll is : 0x%08x\n", HashedValue);

	while (HeadList != CurrentModule)
	{
		PLDR_DATA_TABLE_ENTRY LdrDataEntry = CONTAINING_RECORD(CurrentModule,LDR_DATA_TABLE_ENTRY,InMemoryOrderLinks);

		wprintf(L"DLL Name: %wZ, BaseAddress : 0x%p, HashValue: 0x%08x \n",
			LdrDataEntry->BaseDllName,
			LdrDataEntry->DllBase,
			LdrDataEntry->BaseNameHashValue
			);

		CurrentModule = CurrentModule->Flink;

	}
	

	LeaveCriticalSection(PebPtr->LoaderLock);

	PebPtr = NULL;
	LDRDataptr = NULL;
	HeadList = NULL;
	CurrentModule = NULL;

	return ERROR_SUCCESS;
}