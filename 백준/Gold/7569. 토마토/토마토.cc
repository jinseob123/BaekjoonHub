#include <iostream>
#include <queue>
using namespace std;

struct point {
	int h;
	int y;
	int x;
};

int buf[101][101][101];
bool visit[101][101][101];

int main() {
	int M, N, H;
	cin >> M >> N >> H;
	
	queue<point> q;

	for (int k = 0; k < H; k++) {
		for (int i = 0; i < N; i++) {
			for (int j = 0; j < M; j++) {
				int num;
				cin >> num;
	
				buf[k][i][j] = num;
			
				if (num == 1) {
					q.push({ k,i,j });
					visit[k][i][j] = true;
				}
			}
		}
	}

	while (!q.empty()) {
		int size = q.size();

		for (int i = 0; i < size; i++) {
			int h = q.front().h;
			int y = q.front().y;
			int x = q.front().x;

			q.pop();

			if (h + 1 < H && !visit[h + 1][y][x] && buf[h + 1][y][x] != -1) {
				visit[h + 1][y][x] = true;
				q.push({ h + 1, y, x });
				buf[h + 1][y][x] = buf[h][y][x] + 1;
			}

			if (h - 1 >= 0 && !visit[h - 1][y][x] && buf[h - 1][y][x] != -1) {
				visit[h - 1][y][x] = true;
				q.push({ h - 1, y, x });
				buf[h - 1][y][x] = buf[h][y][x] + 1;
			}

			if (y + 1 < N && !visit[h][y + 1][x] && buf[h][y + 1][x] != -1) {
				visit[h][y + 1][x] = true;
				q.push({ h, y + 1, x });
				buf[h][y + 1][x] = buf[h][y][x] + 1;
			}

			if (y - 1 >= 0 && !visit[h][y - 1][x] && buf[h][y - 1][x] != -1) {
				visit[h][y - 1][x] = true;
				q.push({ h, y - 1, x });
				buf[h][y - 1][x] = buf[h][y][x] + 1;
			}

			if (x + 1 < M && !visit[h][y][x + 1] && buf[h][y][x + 1] != -1) {
				visit[h][y][x + 1] = true;
				q.push({ h, y, x + 1 });
				buf[h][y][x + 1] = buf[h][y][x] + 1;
			}

			if (x - 1 >= 0 && !visit[h][y][x - 1] && buf[h][y][x - 1] != -1) {
				visit[h][y][x - 1] = true;
				q.push({ h, y, x - 1 });
				buf[h][y][x - 1] = buf[h][y][x] + 1;
			}


		}





	}

	int max = 0;

	for (int k = 0; k < H; k++) {
		for (int i = 0; i < N; i++) {
			for (int j = 0; j < M; j++) {
				if (buf[k][i][j] == 0) {
					cout << -1 << "\n";
					return 0;
				}
				else if (buf[k][i][j] != -1) {
					if (max < buf[k][i][j]) max = buf[k][i][j];
				}
	
			}
		}
	}

	cout << max - 1;


	return 0;
}