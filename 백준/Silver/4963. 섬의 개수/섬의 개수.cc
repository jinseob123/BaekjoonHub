#include <iostream>
#include <queue>
using namespace std;

struct point {
	int y;
	int x;
};

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	while (1) {
		int w, h;
		cin >> w >> h;

		if (w == 0 && h == 0) break;

		int map[51][51] = { 0 };
		bool visit[51][51] = { false };

		for (int i = 0; i < h; i++) {
			for (int j = 0; j < w; j++) {
				int x;
				cin >> x;
				
				map[i][j] = x;
			}
		}

		queue<point> q;
		
		int result = 0;

		for (int i = 0; i < h; i++) {
			for (int j = 0; j < w; j++) {
				
				if (!visit[i][j] && map[i][j] == 1) {
					q.push({ i, j });
					result++;
				}
				

				while (!q.empty()) {
					int size = q.size();
					int x = q.front().x;
					int y = q.front().y;
					q.pop();

					for (int k = 0; k < size; k++) {
						if (x + 1 < w && y + 1 < h &&!visit[y + 1][x + 1] && map[y+1][x + 1] == 1) {
							visit[y + 1][x + 1] = true;
							q.push({ y + 1, x + 1 });

						}

						if (y + 1 < h &&!visit[y + 1][x] && map[y+1][x] == 1) {
							visit[y + 1][x] = true;
							q.push({ y + 1, x });

						}
						// 11 10 1-1 01 00 0-1 -11 -10 -1-1
						if (y + 1 < h && x - 1 >= 0 && !visit[y + 1][x - 1] && map[y + 1][x - 1] == 1) {
							visit[y + 1][x - 1] = true;
							q.push({ y + 1, x - 1 });

						}

						// 01 00 0-1
						if (x + 1 < w && !visit[y][x + 1] && map[y][x + 1] == 1) {
							visit[y][x + 1] = true;
							q.push({ y, x + 1 });

						}

						if (x - 1 >= 0 && !visit[y][x-1] && map[y][x-1] == 1) {
							visit[y][x - 1] = true;
							q.push({ y, x - 1 });
						}


						// -11 -10 -1-1
						if (x + 1 < w && y - 1 >= 0 && !visit[y-1][x + 1] && map[y-1][x + 1] == 1) {
							visit[y-1][x + 1] = true;
							q.push({ y-1, x + 1 });

						}

						if (y - 1 >= 0 && !visit[y - 1][x] && map[y - 1][x] == 1) {
							visit[y - 1][x] = true;
							q.push({ y - 1, x });
						}

						if (x - 1 >= 0 && y - 1 >= 0 && !visit[y - 1][x - 1] && map[y - 1][x - 1] == 1) {
							visit[y - 1][x - 1] = true;
							q.push({ y - 1, x - 1 });
						}

					}



				}
				
				
			}
		}

		cout << result << endl;

	}


	return 0;
}