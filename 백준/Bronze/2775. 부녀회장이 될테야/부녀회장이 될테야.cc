#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

long long combination(int n, int r) {
	if (r < 0 || r > n) return 0;
	if (r == 0 || r == n) return 1;

	if (r > n / 2) r = n - r;

	long long result = 1;
	for (int i = 1; i <= r; i++) {
		result = result * (n - i + 1);
		result = result / i;
	}

	return result;
}

int main() {
	int T, k, n;
	scanf("%d", &T);

	while (T--) {
		scanf("%d", &k);
		scanf("%d", &n);

		printf("%lld\n", combination(k + n, k + 1));
	}

	return 0;
}