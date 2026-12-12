#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
	// 올라가는 거리
	long long A;
	// 떨어지는 거리
	long long B;
	// 목표 거리
	double V;

	scanf("%lld", &A);
	scanf("%lld", &B);
	scanf("%lf", &V);

	// 현재 일수
	int i = 0;
	// for 문 ㄴㄴ 저거 해야할 듯 함 
	V = V - B;
	A = A - B;

	i = ceil(V / A);

	printf("%d", i);

	return 0;
}