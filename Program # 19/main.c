/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	int age, months, days;
	printf("Enter your age :");
	scanf("%d", &age);

	months = age * 12;
	days = age * 365;

	printf("Age in months = %d\nAge in days = %d", months, days);
	return 0;
}
