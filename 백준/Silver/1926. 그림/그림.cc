#include <iostream>
#include <queue>
using namespace std;

int buf[512][512];
int m[4][2] = { {1,0}, {-1,0}, {0,1}, {0, -1} };

void buf_cin(int n, int m) {
	int x;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> x;
			buf[i][j] = x;
		}
	}

}

int big(const int y, const int x, const int N, const int M) {
	queue<pair<int, int>> q;
	buf[y][x] = 0; 
	q.push({ y, x });

	int result = 0;

	while (!q.empty()) {
		int qy = q.front().first;
		int qx = q.front().second;
		q.pop();
		
		result++;

		for (int i = 0; i < 4; i++) {
			int my = qy + m[i][0];
			int mx = qx + m[i][1];

			if (my >= 0 && my < N && mx >= 0 && mx < M && buf[my][mx] == 1) {
				buf[my][mx] = 0;
				q.push({ my, mx });
			}
		}
	}
	
	return result;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, m;
	cin >> n >> m;
	buf_cin(n, m);

	int num = 0;
	int max = 0;
	for (int i = 0; i < n; i++) {

		for (int j = 0; j < m; j++) {

			if (buf[i][j] == 1) {
				num++;
				int temp = big(i, j, n, m);
				if (temp > max) max = temp;
			}
		}
	}

	cout << num << "\n";
	cout << max;

	return 0;
}