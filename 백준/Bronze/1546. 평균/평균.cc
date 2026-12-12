#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

double maximize(double A, double B) {
	if (A >= B) return A;
	else return B;
}

int main() {
	int num;
	scanf("%d", &num);

	double sum = 0;
	double max = 0;
	for (int i = 0; i < num; i++) {
		double input = 0;
		scanf("%lf", &input);

		sum += input;
		max = maximize(max, input);
	}

	double mean = (sum / num) / max * 100;

	printf("%lf", mean);

}