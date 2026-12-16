#include <stdio.h>

int a = 10;
int b = 4;
int c;

double A = 10.0f;
double B = 4.0f;
double C;

int main()
{
	c = a / b;
	C = A / B;
	printf("%d / %d는 %d\n", a, b, c);
	printf("%f / %f는 %f", A, B, C);

	return 0;
}

// =는 대입, ==는 비교