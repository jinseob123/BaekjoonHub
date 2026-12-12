#include <iostream>
using namespace std;

int main() {
	int N, M;
	cin >> N >> M;
	long long buf[1001] = { 0 };

	int sum = 0;
	while (N--) {
		int x;
		cin >> x;
		sum += x;
		sum = sum % M;
		buf[sum]++;
	}

	// n C 2
	long long result = buf[0];
	for (int i = 0; i < M; i++) {
		if (buf[i] > 1) {
			result += (buf[i] * (buf[i] - 1)) / 2;
		 }
	}

	cout << result;


	return 0;
}