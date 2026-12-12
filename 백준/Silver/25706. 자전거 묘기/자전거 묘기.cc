#include <iostream>
using namespace std;

int buf[200001];
int sol[200001];

int main() {
	int N;
	cin >> N;

	for (int i = 1; i <= N; i++) {
		int x;
		cin >> x;

		buf[i] = x;
	}

	sol[N] = 1;

	for (int i = N - 1; i > 0; i--) {
		if (buf[i] + i >= N) sol[i] = 1;
		else sol[i] = sol[i + 1 + buf[i]] + 1;
	}

	for (int i = 1; i <= N; i++) {
		cout << sol[i] << " ";
	}

	return 0;
}