#include <iostream>
using namespace std;

int main() {
	int N;
	int B;

	char buf[10001];

	cin >> N >> B;

	int i = 0;

	for (i ;N > 0;i++) {
		buf[i] = N % B;
		N = N / B;

		if (buf[i] >= 0 && buf[i] <= 9) {
			buf[i] += 48;
		}

		else buf[i] += 55;

	}

	for (int j = 0; j < i;j++) {
		cout << buf[(i - 1) - j];
	}
	

	return 0;
}