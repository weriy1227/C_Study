#include <stdio.h>

int age = 0;
float height = 0.0;

int main()
{
	
	age = 24;
	height = 178.0;

	printf("나이는 %d, 키는 %f.", age, height);

	return 0;
}

// 전역변수는 초기화하지 않아도 0으로 지정되지만 습관을 위해 사전 초기화