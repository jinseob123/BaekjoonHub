#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <malloc.h>
#include <math.h>

int sum_of_digits(int n) {
	int sum = 0;
	// 입력된 수가 음수일 경우, 절대값으로 변환하여 처리
	int temp = abs(n);

	while (temp > 0) {
		// 1. 현재 숫자를 10으로 나눈 나머지를 구함 (가장 오른쪽 자리수)
		int digit = temp % 10;

		// 2. 구한 자리수를 합계에 더함
		sum += digit;

		// 3. 현재 숫자를 10으로 나눈 몫을 구함 (오른쪽 자리수를 제거)
		temp /= 10;
	}

	return sum;
}


int sol(int iter, int M) {
	
	for (int i = iter * 9; i > 0; i--) {
		int sum = 0;
		int sol = M - i;
		sum = sum_of_digits(M - i);

		if (i == sum) {
			return M-i;
		}

	}
	return 0;
}

int main() {
	int M;
	int iter = 0;
	scanf("%d", &M);

	// 1,000,000 까지 구하면 됨 9^6

	if (M / 1000000 == 1) {
		iter = 7;
	}
	else if (M / 100000 > 1) {
		iter = 6;
	}
	else if (M / 10000 > 1) {
		iter = 5;
	}
	else if (M / 1000 > 1) {
		iter = 4;
	}
	else if (M / 100 > 1) {
		iter = 3;
	}
	else if (M / 10 > 1) {
		iter = 2;
	}
	else {
		iter = 1;
	}

	printf("%d", sol(iter, M));
}