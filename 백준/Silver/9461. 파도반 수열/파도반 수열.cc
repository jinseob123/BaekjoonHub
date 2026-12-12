#include <iostream>
using namespace std;

long long P[100];

void p() {
	int result;
	P[1] = 1;
	P[2] = 1;
	P[3] = 1;
	P[4] = 2;
	for (int i = 4; i < 101; i++) {
		P[i] = P[i - 2] + P[i - 3];
	}

	return;
}

int main() {
	int T;
	cin >> T;

	p();

	while (T--) {
		int N;
		cin >> N;
		cout << P[N] << "\n";
	}

	return 0;
}