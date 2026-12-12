#include <iostream>
using namespace std;

bool buf[10000001] = { false };

int main() {
	int N;
	cin >> N;
	buf[0] = true;
	buf[1] = true;
	static int p[664580] = {};
	int u = 0;

	int num = 0;
	for (int i = 2; i < 10000001; i++) {
		if (buf[i] == false) {
			p[u++] = i;
			for (int j = 2; j < 10000001/i + 1; j++) {
				buf[i * j] = true;
			}
			num++;
		}
	}

	while (1) {
		if (N == 1) break;
		
		for (int i = 0; i < 664581; i++) {
			if (N % p[i] == 0) {
				cout << p[i] << "\n";
				N = N / p[i];
				break;
			}
		}
	}


	return 0;
}