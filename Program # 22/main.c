/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	char name, gender;
	int age;
	float height;
	printf("Enter name :");
	scanf("%s", &name);
	printf("Enter age :");
	scanf("%d", &age);
	printf("Enter height :");
	scanf("%f", &height);
	printf("Enter gender :");
	scanf("%s", &gender);
	printf("Name = %s\nAge = %d\nHeight = %f\nGender = %s", name, age, height, gender);
	return 0;
}
