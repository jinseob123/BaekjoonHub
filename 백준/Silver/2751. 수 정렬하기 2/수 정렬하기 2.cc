#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int arr[2000001] = { 0 };

int main() {
	int N;
	scanf("%d", &N);
	
	for (int i = 0; i < N; i++) {
		int input;
		scanf("%d", &input);

		// 정수
		// 음수인 경우
		if (input < 0) {
			arr[input + 2000001]++;
		}
		else {// 음수가 아닌 경우 
			arr[input]++;
		}
	}


	for (int i = 1; i <= 1000000; i++) {
		while (arr[i+1000000]-- != 0) {
			printf("%d \n", i - 1000001);
		}
	}

	for (int i = 0; i <= 1000000; i++) {
		while (arr[i]-- != 0) {
			printf("%d \n", i);
		}
	}


	return 0;
}