#include <stdio.h>

int a = 5;

int main()
{
	printf("%d\n", a++);
	printf("%d\n", a);
	printf("%d\n", ++a);
	printf("%d\n", a--);

	return 0;
}

// 5 
// 6 
// 7 
// 7