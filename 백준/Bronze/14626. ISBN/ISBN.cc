#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
	char buf[14];
	scanf("%s", buf);

	// 훼손된 인덱스 번호
	int i = 0;
	// 훼손된 넘버
	int result = 0;


	// for문으로 훼손된 인덱스와 같이 파악하기 
	for (int j = 0; j < 13; j++) {
		if (buf[j] == '\*') i = j;
		else {
			if (j % 2 == 0) {
				// 홀수인 경우 가중치 1
				result = result + (buf[j] - '0');
				result = result % 10;
			}
			else {
				// 짝수인 경우 가중치 3
				result = result + (3 * (buf[j] - '0'));
				result = result % 10;
			}
		}
	}

	// 짝수인 경우 가중치 3
	if ((i % 2) == 1) {
		result = (3 * result) % 10;
	}
	else result = (10 - result) % 10;
	printf("%d", result);

	return 0;
}