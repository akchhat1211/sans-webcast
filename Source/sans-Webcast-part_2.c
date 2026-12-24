#include <Windows.h>
#include <stdio.h>
#include <string.h>

#define FlagOn(Flags, TheFlag)	( (Flags) & (TheFlag) )
#define SETFLAG(Flags, TheFlag) ((Flags) |= (TheFlag) )
#define CLEARFLAG(Flags, TheFlag) ((Flags) &= ~(TheFlag) )

#define MULTIPLE_OF_16 0x10
#define ODD_NUMBER 0x1

#define PAGE_EXECUTE 0x10
#define PAGE_EXECUTE_READ 0x20
#define PAGE_EXECUTE_READWRITE 0x40

#define MEM_COMMIT 0x00001000
#define MEM_RESERVE 0x00002000

#define ARRAY_SIZE 3

INT 
main(VOID) 
{
	//
	//type var_name[];
	//
	CHAR cmd[] = "cmd.exe";

	SIZE_T cmdlen = strlen(cmd);

	printf("strlen(cmd) is --> %I64i \n", cmdlen);

	cmd[3] ='\0';


	printf("the string is %s \n", cmd);

	cmdlen = strlen(cmd);
	printf("strlen(cmd) is --> %I64i \n", cmdlen);

	SIZE_T cmdlensizeof= sizeof(cmd);

	printf("Sizeof(cmd) --> %I64i \n", cmdlensizeof);


	CHAR k32[] = "kernel32.dll";
	CHAR kbase[] = "kernelbase.dll";
	CHAR ntdll[] = "ntdll.dll";

	printf(" Is k32 == kbase? --> %i \n", strcmp(k32,kbase));
	printf("Is ntdll == kbase? --> %i \n",strcmp(kbase,k32));
	printf("Is ntdll == ntdll? --> %i \n",strcmp(ntdll,ntdll));
	printf("atoi('23') --> %i \n", atoi("23"));

	PCHAR AddressofNames[ARRAY_SIZE] = {"GetProcAddress", "LoadLibraryA", "LoadLibraryW"};
	PVOID AddressOfFunction[ARRAY_SIZE] = { &AddressofNames[0],&AddressofNames[1], &AddressofNames[2]};

	return ERROR_SUCCESS;
}
