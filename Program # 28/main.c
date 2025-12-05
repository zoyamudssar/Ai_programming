/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	float a, b, c, disc;
	printf("Enter the values of a b c :");
	scanf("%f%f%f", &a, &b, &c);
	disc = b * b - 4 * a * c;

	printf("Discriminant = %f", disc);
	return 0;
}