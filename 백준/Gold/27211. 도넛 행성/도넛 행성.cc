#include <iostream>
#include <utility>
#include <queue>
using namespace std;

int buf[1001][1001] = { 0 };
int my[4] = { 0, 1, 0, -1 };
int mx[4] = { 1, 0, -1, 0 };

void prob(int i, int j, int N, int M) {
	queue<pair<int, int>> q;
	buf[i][j] = 1;
	q.push({ i,j });

	while (!q.empty()) {
		int y = q.front().first;
		int x = q.front().second;
		q.pop(); 

		for (int k = 0; k < 4; k++) {
			int ny = y + my[k];
			int nx = x + mx[k];

			if (ny == -1) ny = N - 1;
			if (nx == -1) nx = M - 1;
			if (ny == N) ny = 0;
			if (nx == M) nx = 0;

			if (buf[ny][nx] == 0) {
				buf[ny][nx] = 1;
				q.push({ ny, nx });
			}

		}

	}

	return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, M;
	cin >> N >> M;

	int input;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cin >> input;
			buf[i][j] = input;
			
		}
	}
	
	int result = 0;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			if (buf[i][j] == 0) {
				result++;
				prob(i, j, N, M);
			}
		}
	}

	cout << result;

	return 0;
}