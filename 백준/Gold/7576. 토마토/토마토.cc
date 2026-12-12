#include <iostream>
#include <queue>
using namespace std;

int buf[1001][1001];
bool visit[1001][1001] = { false };

struct point {
	int y;
	int x;
};

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int M, N;
	cin >> M >> N;

	queue<point> q;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			int num;
			cin >> num;
			buf[i][j] = num;

			if (num == 1) {
				q.push({ i, j });
				visit[i][j] = true;
			}

		}
	}
	
	while (!q.empty()) {
		int size = q.size();


		for (int i = 0; i < size; i++) {
			int y = q.front().y;
			int x = q.front().x;
			q.pop();

			if (y + 1 < N && !visit[y + 1][x] && buf[y + 1][x] != -1) {
				q.push({ y + 1, x });
				visit[y + 1][x] = true;
				buf[y + 1][x] = buf[y][x] + 1;
			}

			if (y - 1 >= 0 && !visit[y - 1][x] && buf[y - 1][x] != -1) {
				q.push({ y - 1, x });
				visit[y - 1][x] = true;
				buf[y - 1][x] = buf[y][x] + 1;
			}
			
			if (x + 1 < M && !visit[y][x + 1] && buf[y][x + 1] != -1) {
				q.push({ y, x + 1 });
				visit[y][x + 1] = true;
				buf[y][x + 1] = buf[y][x] + 1;
			}
			if (x - 1 >= 0 && !visit[y][x - 1] && buf[y][x - 1] != -1) {
				q.push({ y, x - 1 });
				visit[y][x - 1] = true;
				buf[y][x - 1] = buf[y][x] + 1;
			}

		}

	}


	int max = 0;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			if (buf[i][j] == 0) {
				cout << -1;
				return 0;
			}
			else {
				if (max < buf[i][j]) max = buf[i][j];
			}

		}
	}
	
	cout << max - 1;

	return 0;
}