#include <iostream>
using namespace std;

int main() {
	bool buf[100][100] = { false };

	int T;
	int x, y;

	cin >> T;

	while (T--) {
		cin >> x >> y;

		for (int i = 0; i < 10 && i+y < 100; i++) {
			for (int j = 0; j < 10 && j + x < 100; j++) {
				buf[i + y][j + x] = true;
			}
		}
	}

	int sum = 0;
	for (int i = 0; i < 100 ; i++) {
		for (int j = 0; j < 100; j++) {
			if (buf[i][j] == true) sum++;
		}
	}

	cout << sum;

	return 0;
}