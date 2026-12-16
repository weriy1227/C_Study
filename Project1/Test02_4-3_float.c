#include <stdio.h>

double h = 3.5f;
double v = 2.0f;

float extend;
float perimeter;

int main()
{
	extend = h * v;
	perimeter = h * 2 + v * 2;

	printf("넓이는 %0.2f, 둘레는 %0.2f", extend, perimeter);

	return 0;
}

// 실수의 형식지정자에서 %f 사이에 .n을 넣으면 소수점 n번째 자리까지 출력된다