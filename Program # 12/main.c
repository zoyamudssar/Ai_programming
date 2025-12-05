/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	float pi = 3.1416;
	float r, h, volume;
	printf("Enter radius :");
	scanf("%f", &r);
	printf("Enter height :");
	scanf("%f", &h);

	volume = pi * r * r * h;

	printf("Volume = %f", volume);

	return 0;
}
