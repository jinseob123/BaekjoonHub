#include <iostream>
using namespace std;

int buf[31][31];

int main() {

	int T;
	cin >> T;

	buf[0][0] = 1;
	buf[1][0] = 1;
	for (int i = 1; i < 31; i++) {
		for (int j = 0; j <= i ; j++) {
			if (j == 0 || j == i) buf[i][j] = 1;
			else buf[i][j] = buf[i - 1][j] + buf[i - 1][j - 1];
		}
	}

	while (T--) {
		int N, M;
		cin >> N >> M;

		cout << buf[M][N] << "\n";


	}




	return 0;
}