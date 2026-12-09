#include <stdio.h>

int a = 10;

int main()
{
	printf("a = %d\n", a);
	++a;
	printf("a = %d\n", a);
	++a;
	printf("a = %d\n", a);
	--a;
	printf("a = %d\n", a);

	return 0;
}