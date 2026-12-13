#include <iostream>
#include <queue>
#include <utility>
#include <algorithm>
using namespace std;

int my[8] = { 2, 1, -1, -2, -2, -1, 1, 2 };
int mx[8] = { 1, 2, 2, 1, -1, -2, -2, -1 };
bool visit[301][301] = { false };

int prob(int sx, int sy, int ex, int ey, int l) {
	fill(&visit[0][0], &visit[0][0] + 301 * 301, false);
	queue<pair<int, int>> q;
	q.push({ sy, sx });
	visit[sy][sx] = true;
	int result = 0;

	while (!q.empty()) {
		int size = q.size();

		for (int i = 0; i < size; i++) {
			int y = q.front().first;
			int x = q.front().second;
			q.pop();

			if (y == ey && x == ex) {
				return result;
			}

			for (int j = 0; j < 8; j++) {
				int ny = y + my[j];
				int nx = x + mx[j];

				if (ny < l && ny >= 0 && nx < l && nx >= 0 && !visit[ny][nx]) {
					visit[ny][nx] = true;
					q.push({ ny, nx });
				}

			}

		}
		
		result++;
	}

	return 0;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	while (T--) {
		int l;
		cin >> l;

		int sx, sy;
		cin >> sx >> sy;
		int ex, ey;
		cin >> ex >> ey;

		cout << prob(sx, sy, ex, ey, l) << endl;
		
	}

	return 0;
}