#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int get_max(int a, int b) { // 두 정수 a와 b를 받아 더 큰 값을 반환
	return (a > b) ? a : b; // 삼항 연산자로 처리 
	if (a > b) return a; // a가 b보다 크면 a 반환
	else return b; // 그렇지 않으면 b 반환
	printf("get_max 함수 실행 완료\n"); // 이 코드는 실행되지 않음, 함수가 이미 반환되었기 때문

	int power(int x, int y) { // x의 y 제곱을 계산하는 함수
		int result = 1;	// 결과를 저장할 변수, 초기값은 1
		for (int i = 0; i < y; i++) {	//	y번 반복하여 x를 곱함
			result *= x;	// result에 x를 곱하여 누적
		}
		return result;	//	계산된 결과를 반환
	}
}/*#define_CRT_SECURE_NO_WARNINGS * /
#include <stdio.h>
/*constexpr auto SIZE = 16;

int main() {
	int att_book[SIZE] = {0};
	int i, count = 0;
	for (i = 0; i < SIZE; i++) {
		printf("%d번쨰 주 출석했나요? 0 또는 1 입력", i);
		scanf("%d" ,&att_book[i]);
		printf("\n");
	}
	for (i = 0; i < SIZE; i++) {
		printf("%d번쨰 주 출석 여부: %d\n", i, att_book[i]);
		if (att_book[i] == 0)count++;
	}
	if (count / 16 >= 0.3) 
		printf("출석률이 30%% 미만입니다. 출석률: %.2f%%\n", (16 - count) / 16.0 * 100);
	return 0;
}
#include <stdio.h>
#define SIZE 10

int main(void) {
	int price[SIZE] = { 12, 13, 19, 6, 18, 8, 12, 4, 11, 19 };
	int i, min;
		min = price[0];

	for (i = 1; i < SIZE; i++) {
		if (min > price[i]) min = price[i];
	}

	printf("lowest: %d\n", min);
	return 0;
}

#include <stdio.h>
#define SIZE 16
int main(void) {
	int i, j;
	int a[3][5] = { {0,1,2,3,4} { 0,1,2,3,4 } { 0,1,2,3,4 } };

	/*int s[2][7][15] = {			//3차원 배열 선언
	{ 0, 1, 2, 3, 4 };		// 첫 번쨰 행의 원소 초기화
	{ 10, 11, 12, 13, 14 };		// 두 번째 행의 원소 초기화
	{ 20, 21, 22, 23, 24 };		// 세 번째 행의 원소 초기화
	};

	int s[3][10];	//2차원 배열 선언
}

#include <stdio.h>			//헤더 파일 선언
#define PI 3.141592			//매크로 상수 선언

int count = 0;				//전역 변수 선언
double rate;				//전역 변수 선언



#include <stdio.h>

void print_name() {							//함수 선언
	printf("***********************\n");		//함수 장점 : 코드의 재사용성 증가, 프로그램 구조화, 가독성 향상
	printf("Halla University\n");
	printf("Mr. Hong\n");
	printf("***********************\n");

}
int main() {
	print_name();
	print_name();
	return 0;
}

add(int a, int b) {
	print int; f("%d + %d = %d\n", a, b, a + b);

	double d = 3.14;
	i = (int)d;			//double형을 int형으로 변환하여 i에 저장

	return 0;
	}*/
/*
#include <stdio.h>
int main() {
	int x, y;
	int result;
	printf("Enter first integer: ");
	scanf_s("%d", &x);
	printf("Enter second integer: ");
	scanf_s("%d", &y);
	result = x + y;
	printf("Result: %d\n", result);
	return 0;
}*/

#include <stdio.h>		
int get_int() {				//정수 입력을 받는 함수
	int a;  //지역변수		
	printf("정수 입력:");		//사용자에게 정수 입력을 요청하는 메시지 출력
	scanf_s("%d", &a);		//사용자로부터 정수 입력을 받아서 변수 a에 저장
	printf("%d", a);//입력된 정수 a를 출력하여 확인
	return 0;//함수 종료, 반환값은 0
}
int add(int x, int y) {//두 정수 x와 y를 더하는 함수
	int result;//지역변수 result 선언

	result = x + y;//x와 y의 합을 result에 저장
	return result;//result를 반환하여 함수 호출자에게 전달
	int main(); {//main 함수 선언

	}
	/*int x, y;
	int result;*/
	x = get_int(); {//x에 정수 입력을 받는 함수 호출
		scanf_s("%d", &x);//	사용자로부터 정수 입력을 받아서 변수 x에 저장
		printf("%d", x);//입력된 정수 x를 출력하여 확인
	}
	/*printf("첫 번째 정수 입력:");
	scanf_s("%d", &x); */
	y = get_int(); {	//y에 정수 입력을 받는 함수 호출
		scanf_s("%d", &y);	//	사용자로부터 정수 입력을 받아서 변수 y에 저장
		printf("%d", y);	//입력된 정수 y를 출력하여 확인
	}
	/*printf("두 번째 정수 입력:");
	scanf_s("%d", &y); */

	printf("두수의 합=%d\n", result);
	return 0;


}

int add(int x, int y) {		//int형 매개변수 x와 y를 받아서 두 수의 합을 반환하는 함수
	int result;			//지역변수 result 선언	stack 메모리에 저장되는 변수로, 함수 내에서만 유효하며 함수가 종료되면 메모리에서 해제됨
	result = x + y;			//x와 y의 합을 result에 저장
	return result;		//result를 반환하여 함수 호출자에게 전달
}
