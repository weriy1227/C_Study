#include <stdio.h>

int kr = 85;
int en = 90;
int math = 78;

int main()
{
	int total = kr + en + math;
	float avg = total / 3.0;

	printf("total = %d\n", total);
	printf("avg = %f", avg);

	return 0;
}

// 정수 / 정수는 정수로 출력한다. 소수점이 나오도록 출력하고 싶으면 둘 중 하나를 .0을 붙여야 한다
// %d는 정수용 형식 지정자기 때문에 %d로 float을 호출하면 출력값이 깨진다
// 실수용 형식 지정자는 %f다
// 문자 하나의 형식 지정자는 %c, 문자열 형식 지정자는 %s다