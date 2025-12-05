/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	float r, area, circum;
	float pi = 3.1416;
	printf("Enter radius :");
	scanf("%f", &r);

	area = 3.1416 * r * r;
	circum = 2 * 3.1416 * r;

	printf("Area = %f\nCircumference = %f", area, circum);
	return 0;
}
