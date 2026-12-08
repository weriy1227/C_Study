#include <stdio.h>

char name[10] = "sayaka";
int age = 24;
int born = 2003;

int main()
{
	printf("이름 : %s\n", name);
	printf("나이 : %d\n", age);
	printf("태어난 해 : %d", born);
	return 0;
}

// printf(): 괄호 안의 내용을 출력
// C는 C#과 다르게 변수 앞에 public, private를 사용하지 않음
// C는 문자열을 출력하는 자료형 string이 없어, 문자 하나를 담는 char를 사용
// char는 char로 자료형 선언 후 변수 뒤에 [n]으로 몇 개의 문자를 담을지 지정
// char name[10]의 형식. 한글은 1글자가 많이 먹으니 여러 개 필요
// 출력값이 선언된 변수를 불러와야 하면 형식 지정자 사용
// 문자 형식 지정자 %s / 숫자 형식 지정자 %d