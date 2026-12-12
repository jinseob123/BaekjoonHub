#include <iostream>
using namespace std;

void dfs(int x, int y, int M, int N, int map[50][50]) {
	if (x < 0 || x >= M || y < 0 || y >= N || map[y][x] == 0) return;

	map[y][x] = 0;

	dfs(x + 1, y, M, N, map);
	dfs(x - 1, y, M, N, map);
	dfs(x, y + 1, M, N, map);
	dfs(x, y - 1, M, N, map);

}
int prob_1012() {
	int result = 0;
	int M, N, K;
	cin >> M >> N >> K;
	int buf[50][50] = { 0 };

	while (K--) {
		int x, y;
		cin >> x >> y;
		buf[y][x] = 1;
	}

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			if (buf[i][j] == 1) {
				dfs(j, i, M, N, buf);
				result++;
			}
		}
	}

	return result;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int T;
	cin >> T;

	while (T--) cout << prob_1012()<<'\n';

	return 0;
}