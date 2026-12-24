// HelloC.c : This file contains the 'main' function. Program execution begins and ends there.
//
#include<windows.h>
#include<stdio.h>

INT main(VOID)
{
	INT bestClass= 670;
	UINT nextClass = 770;
	ULONGLONG thirdClass = 0x870;

	printf("Welcome to the Workshop \n");
	printf("bestClass: %d \n",bestClass);
	printf("nextClass: %u \n",nextClass);
	printf("thirdClass: %llu \n",thirdClass);
	printf("bestClass >> 1: %d \n", bestClass >> 1);

	// 0000 0011 0000 0010 //770
	//0000 0010 1001 1110 //670
	//OR
	printf("OR %d \n", bestClass | nextClass);

	//AND 0000 0010 0000 0010
	printf("AND %d \n", bestClass & nextClass );
	
	//XOR 0000 0001 1001 1100
	printf("XOR %d \n", bestClass ^ nextClass);

#define FLAG_1 0x100
	
	printf("and 1: %d \n", (770 >> 8) & 1);

	return ERROR_SUCCESS;
}


