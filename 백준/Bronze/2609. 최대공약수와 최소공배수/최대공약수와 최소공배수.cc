#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

// 최소 공배수
int LCM(int A, int B, int d) {	
	int q = A / d;
	int w = B / d;

	return q * w * d;
}

//최대 공약수 
int GCD(int A, int B) {
	int max;
	int min;

	if (A >= B) {
		max = A;
		min = B;
	}
	else {
		max = B;
		min = A;
	}

	int d = 0;
	
	while (1) {
		d = max % min;
		if (d == 0) break;
		max = min;
		min = d;
	}

	return min;
}

int main() {
	int A;
	int B;

	scanf("%d %d", &A, &B);
	int d = GCD(A, B);
	printf("%d\n", d);
	printf("%d", LCM(A, B, d));
	return 0;
}