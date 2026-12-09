#include <stdio.h>

int a;
int b;
int c;

int main()
{
	printf("가로, 세로를 입력하세요\n");
	scanf_s("%d, %d", &a, &b);

	c = a * b;
	printf("사각형의 넓이는 %d * %d = %d\n",a, b, c);
	
	return 0;

}

// scanf_s의 틀과 실제 입력 모양은 똑같아야 한다 
// "%d, %d"면 &a, &b 
// "%d %d"면 &a &b 의 형식ㅊ.