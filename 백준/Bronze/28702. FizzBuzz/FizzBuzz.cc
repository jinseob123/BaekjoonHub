#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int FizzBuzz(char* buf) {

	int f = buf[0] - 'F';
	int b = buf[0] - 'B';

	if (f == 0 || b == 0) {
		return 0;
	}
	
	return 1;
}

int my_atoi(char* buf) {
	int result = 0;
	int i = 0;

	while (buf[i] != '\0') {
		result = result * 10;
		result += buf[i] - '0';
		buf[i] = '\0';
		i++;
	}

	return result;
}

int main() {
	char buf1[9];
	char buf2[9];
	char buf3[9];

	scanf("%s", buf1);
	scanf("%s", buf2);
	scanf("%s", buf3);
	int result = 0;

	if (FizzBuzz(buf1) == 1) {
		result = my_atoi(buf1) + 3;
	}


	if (FizzBuzz(buf2) == 1) {
		result = 0;
		result = my_atoi(buf2) + 2;
	}

	if (FizzBuzz(buf3) == 1) {
		result = 0;
		result = my_atoi(buf3) + 1;
	}


	if (result % 15 == 0)printf("FizzBuzz");
	else if (result % 3 == 0) printf("Fizz");
	else if (result % 5 == 0) printf("Buzz");
	else printf("%d", result);

	return 0;
}
