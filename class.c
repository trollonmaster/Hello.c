/*#define_CRT_SECURE_NO_WARNINGS
#include <stdio.h>
double FtoC(double temperature) {
    return (temperature - 32) * 5/9;
}

int main() {
	double fahrenheit, celsius;
	printf("Enter temperature in Fahrenheit: ");
	scanf("%lf", &fahrenheit);
	celsius = FtoC(fahrenheit);
	printf("%.2f Fahrenheit is %.2f Celsius\n", fahrenheit, celsius);
	return 0;
}*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int check_prime(int num) {
	int i;
	if (num <= 1) return 0; // 1 이하의 수는 소수가 아님
	for (i = 2; i <= num / 2; i++) {
		if (num % i == 0) return 0; // num이 i로 나누어 떨어지면 소수가 아님
	}
	return 1; // num이 소수임
}