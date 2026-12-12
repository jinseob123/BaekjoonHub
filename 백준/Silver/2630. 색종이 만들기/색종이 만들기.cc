#include <iostream>
using namespace std;

int buf[1024][1024];
int b = 0;
int w = 0;


void n_2630(int x, int y, int Size) {
	int color = buf[x][y];
	bool same = true;

	for (int i = x; i < x + Size; i++) {
		for (int j = y; j < y + Size; j++) {
			if (buf[i][j] != color) {
				same = false;
				break;
			}
		}
	}
	if (same) {
		if (color == 0) w++;
		else b++;
		return;
	}

	int half = Size / 2;

	n_2630(x, y, half);
	n_2630(x + half, y, half);
	n_2630(x, y + half, half);
	n_2630(x + half, y + half, half);
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int N;
	cin >> N;

	int sum = 0; // 모든 값이 0이거나 1이면 바로 멈춤
	
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			cin >> buf[i][j];
		}
	}


	n_2630(0, 0, N);
	

	cout << w << '\n' << b;

	return 0;
}