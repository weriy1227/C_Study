#include <stdio.h>

int input;
int a;

int main()
{
	printf("정수를 입력하세요\n");
	scanf_s("%d", &input);

	a = input * 2;
	printf("입력한 수 : %d\n", input);
	printf("2배 : %d", a);

	return 0;
}

// 비주얼 스튜디오에서는 scanf_s로 써야한다
// scanf는 입력값을 받아 뒤에서 지정한 변수에 담는다
// 입력값을 넣는 변수는 &로 표기한다
// scanf_s("%d", &a)의 형식