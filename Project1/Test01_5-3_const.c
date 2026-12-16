#include <stdio.h>

float x;
float r = 2.0;
const float Pie = 3.14;

int main()
{
	x = Pie * r * r;

	printf("원의 반지름은 %f, 넓이는 %f", r, x);
	
	return 0;
}

// 실수의 서식 문자는 %f