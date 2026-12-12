#include <iostream>
#include <math.h>
using namespace std;

void prime(const int a) {
	int b = sqrt(a);
	for (int i = 2; i <= b; i++) {
		if (a % i == 0)	return;
	}
	cout << a << "\n";
	return;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int N, M;
	cin >> N >> M;

	for (int i = N; i <= M; i++) {
		if (i == 1);
		else if (i % 2 == 0) {
			if (i == 2) cout << i << "\n";
		}
		else {
			prime(i);
		}
	}

	return 0;
}