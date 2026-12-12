#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int reverse(char* buf) {
	int i = 0;
	// 받은 문자가 어디까지 있는지 파악하고
	for (i; buf[i] != '\0'; ++i) {

	}

	// 그 파악한 수를 기준으로 역으로 해서 더하면 될 듯함 
	int result = 0;
	for (i; i != 0; i--) {
		result += buf[i - 1] - '0';
		result = result * 10;
	}
	result /= 10;
	return result;
}

int main() {
	char buf[100];

	while (1) {
		// 입력 문자열로 
		scanf("%s", buf);
		// 받은 문자 숫자로 바꾸고
		int input = atoi(buf);
		// 숫자가 0이라면 종료
		if (input == 0) break;

		// 받은 문자 리버스해서 숫자로 바꿈
		int input_reverse = reverse(buf);

		// 리버스와 그냥이 같다면 yes 다르다면 no
		if (input == input_reverse) printf("yes\n");
		else printf("no\n");

	}
}