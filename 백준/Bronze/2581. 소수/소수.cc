#include <iostream>
using namespace std;

int main() {
	int M, N;
	bool buf[11111] = { false };
	cin >> M >> N;

	buf[0] = true;
	buf[1] = true;
	for (int i = 2; i < 11111; i++) {
		if (buf[i] == false) {
			for (int j = 2; i * j < 11111; j++) {
				buf[i * j] = true;
			}
		}
	}

	int sum = 0;
	int min = 0;

	for (int i = 0; M + i <= N; i++) {
		if (buf[M + i] == false) {
			if (min == 0) min = M + i;
			
			sum += (M + i);

		}
	}

	if (min == 0) cout << -1;
	else cout << sum << "\n" << min;


	return 0;
}