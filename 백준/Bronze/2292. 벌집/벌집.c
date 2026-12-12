#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int my_atoi(char* buf) {
	int result = 0;
	int i = 0;

	while (buf[i] != '\0') {
		result = result * 10 + (int)buf[i] - '0';
		i++;
	}
	
	return result;
}

int main() {
	char buf[10];
	scanf("%s", &buf);

	int input = 0;
	input = my_atoi(buf);
	if (input == 1) {
		printf("%d", 1);
		return 0;
	}
	//숫자를 입력받고 이걸 이제 나눠야함 
	input -= 2;
	input = input / 6;

	// 나눈 수가 어느 구간에 있는지 확인 
	int j = 0;
	int i = 0;
	for (i = 0; j + i < input; j = j + i) {
		i++ ;
	}
	// 그 구간을 출력 

	printf("%d", i + 2);
	return 0;
}