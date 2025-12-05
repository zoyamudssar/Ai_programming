/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	int pf, ict, fe, ds, cag, total;
	float average;
	printf("Enter marks of five subjects :");
	scanf("%d%d%d%d%d", &pf, &ict, &fe, &ds, &cag);

	total = pf + ict + fe + ds + cag;
	average = total / 5;

	printf("Total = %d\nAverage = %f", total, average);
	return 0;
}
