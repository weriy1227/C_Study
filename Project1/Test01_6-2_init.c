#include <stdio.h>

int g;

int main()
{
	int n = 0;
	n = n + 5;

	printf("%d %d\n", g, n);

	return 0;

}
// 함수 바깥에서 사전에 선언된 변수는 전역변수
// 전역변수는 값을 넣지 않을 경우 자동으로 0으로 초기화