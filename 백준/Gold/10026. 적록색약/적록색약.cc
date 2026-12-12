#include <iostream>
#include <queue>
using namespace std;

struct point {
	int y;
	int x;
};

// R = 0; G = 1; B = 2;
int map[101][101];
int map2[101][101];
bool visit[101][101] = { false };
bool visit2[101][101] = { false };

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);


	int N;
	cin >> N;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			char C;
			cin >> C;

			if (C == 'R') {
				map[i][j] = 0;
				map2[i][j] = 0;
			}
			else if (C == 'G') {
				map[i][j] = 1;
				map2[i][j] = 0;
			}
			else if (C == 'B') {
				map[i][j] = 2;
				map2[i][j] = 1;
			}
		}
	}

	queue<point> q;
	
	int rgb = 0;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			
			if (!visit[i][j]) {
				q.push({ i, j });
				rgb++;
			}

			while (!q.empty()) {
				int size = q.size();

				for (int k = 0; k < size; k++) {
					int y = q.front().y;
					int x = q.front().x;
					q.pop();

					if (y + 1 < N && !visit[y + 1][x] && map[y + 1][x] == map[y][x]) {
						q.push({ y + 1, x });
						visit[y + 1][x] = true;
					}
					
					if (y - 1 >= 0 && !visit[y - 1][x] && map[y - 1][x] == map[y][x]) {
						q.push({ y - 1, x });
						visit[y - 1][x] = true;
					}
					
					if (x + 1 < N && !visit[y][x + 1] && map[y][x + 1] == map[y][x]) {
						q.push({ y, x + 1 });
						visit[y][x + 1] = true;
					}

					if (x - 1 >= 0 && !visit[y][x - 1] && map[y][x - 1] == map[y][x]) {
						q.push({ y, x - 1 });
						visit[y][x - 1] = true;
					}

				}

			}

		}
	}

	int rg = 0;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {

			if (!visit2[i][j]) {
				q.push({ i, j });
				rg++;
			}

			while (!q.empty()) {
				int size = q.size();

				for (int k = 0; k < size; k++) {
					int y = q.front().y;
					int x = q.front().x;
					q.pop();

					if (y + 1 < N && !visit2[y + 1][x] && map2[y + 1][x] == map2[y][x]) {
						q.push({ y + 1, x });
						visit2[y + 1][x] = true;
					}

					if (y - 1 >= 0 && !visit2[y - 1][x] && map2[y - 1][x] == map2[y][x]) {
						q.push({ y - 1, x });
						visit2[y - 1][x] = true;
					}

					if (x + 1 < N && !visit2[y][x + 1] && map2[y][x + 1] == map2[y][x]) {
						q.push({ y, x + 1 });
						visit2[y][x + 1] = true;
					}

					if (x - 1 >= 0 && !visit2[y][x - 1] && map2[y][x - 1] == map2[y][x]) {
						q.push({ y, x - 1 });
						visit2[y][x - 1] = true;
					}

				}

			}

		}
	}

	cout << rgb << " " << rg;

	return 0;
}