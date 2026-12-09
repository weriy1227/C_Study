#include <stdio.h>

int main()
{	
	int a = 17;
	int b = 5;
	int c = a + b;
	int d = a - b;
	int e = a * b;
	int f = a / b;
	int g = a % b;

	printf("%d + %d = %d\n",a, b, c);
	printf("%d - %d = %d\n",a, b, d);
	printf("%d * %d = %d\n",a, b, e);
	printf("%d / %d = %d\n",a, b, f);
	printf("%d %% %d = %d",a, b, g);

	return 0;

}

// 연산자 중 /는 나누기, %는 나머지. 
// 문자열로 표시하는 %는 %%로 찍어야 한다
// %d로 표시한 수는 뒤에서,n으로 찍어준다. 여러개면 순서대로 ,n ,m----의 형식.
// 연산자를 사용한 계산은 int main 안에서만 가능하다