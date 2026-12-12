#include <iostream>
#include <algorithm>
using namespace std;

void floor_2579() {
	int N;
	cin >> N;

	int* buf = new int[N + 1];
	for (int i = 0; i < N; i++) {
		int input;
		cin >> input;
		buf[i] = input;

	}

	int* DP = new int[N + 1];
	DP[0] = buf[0];
	DP[1] = buf[0] + buf[1];

	
	if (N == 1) {
		cout << DP[0];
		return;
	}
	if (N == 2) {
		cout << DP[1];
		return;
	}
	
	for (int i = 2; i < N; i++) {
		DP[i] = max(DP[i - 2] + buf[i], DP[i - 3] + buf[i - 1]+ buf[i]);

	}
	cout << DP[N - 1];

	delete[] DP;
	delete[] buf;
	return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	floor_2579();

	return 0;
}