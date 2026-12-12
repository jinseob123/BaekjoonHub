#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>


int main() {
	long long r = 31;
	long long R = 1;
	long long M = 1234567891;
	long long N = 0;
	char buf[100];

	// 입력 받기
	scanf("%d", &N);
	scanf("%s", buf);

	// 해시 처리
	long long sum = 0;
	// 1. 반복문사용해서 
	for (int i = 0; i < N; i++) {
		// 2. 인덱스 마다 어떤건지 파악해서 r i승 곱해서 더하기
		long long term = (buf[i] - 'a' + 1) * R;
		term %= M;

		sum = (sum + term) % M;

		R = (R * r) % M;
	}
	// 3. 더한거 M으로 모듈러 연산하기 
	
	printf("%d", sum);

	return 0;
}