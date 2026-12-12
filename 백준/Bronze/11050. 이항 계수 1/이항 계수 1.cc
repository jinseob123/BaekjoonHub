#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
	int N;
	int K;
	scanf("%d", &N);
	scanf("%d", &K);
	//nCk

	if (K < N - K);
	else K = N - K;
	
	int result = 1;
	for (int i = 0; i < K; i++) {
		result *= N - i; 
	}
	for (int i = 0; i < K; i++) {
		result /= K - i;
	}

	printf("%d", result);
	return 0;
}