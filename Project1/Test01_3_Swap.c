#include <stdio.h>

int a = 3;
int b = 7;
int c;

int main()
{
	printf("a = %d\n", a);
	printf("b = %d\n", b);

	c = a;
	a = b;
	b = c;

	printf("a = %d\n", a);
	printf("b = %d\n", b);

	return 0;
}