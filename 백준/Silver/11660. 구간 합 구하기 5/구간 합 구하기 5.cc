#include <iostream>
using namespace std;

int buf[1025][1025];
int row_sum[1025][1025] = { 0 };

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	int M;
	cin >> N;
	cin >> M;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			cin >> buf[i][j];
		}
	}



	for (int i = 0; i < N; i++) {
		row_sum[i][0] = buf[i][0];
		for (int j = 1; j < N; j++) {
			row_sum[i][j] = row_sum[i][j-1] + buf[i][j]; 
		}
	}


	int x1, x2;
	int y1, y2;

	while (M--) {
		cin >> y1 >> x1;
		cin >> y2 >> x2;

		x1--;
		y1--;
		x2--;
		y2--;

		int sum = 0;

		for (int i = y1; i <= y2; i++) {
			sum += row_sum[i][x2];
			if (x1 != 0) sum -= row_sum[i][x1 - 1];
			
		}

		cout << sum << "\n";
	}


	return 0;
}