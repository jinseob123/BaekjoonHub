#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	// 입력
	int N;
	scanf("%d", &N);
	// 자리수 == 5가 몇개인지를 찾는 것과 같음 어짜피 2는 많으니까 무시하고
	int result = 0;

	while (N >= 5) {
		N = N /5;
		result += N;

	}
	
	printf("%d", result);
	return 0;
}