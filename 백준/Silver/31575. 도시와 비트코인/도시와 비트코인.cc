#include <iostream>
#include <utility>
#include <queue>
using namespace std;

int buf[301][301];

int main() {
	int N, M;
	cin >> N >> M;

	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			int x;
			cin >> x;
			buf[i][j] = x;
		}
	}
	queue<pair<int,int>> q;
	q.push({ 0, 0 });
	buf[0][0] = 0;

	while (!q.empty()) {
		int y = q.front().first;
		int x = q.front().second;
		q.pop();

		if (y == M - 1 && x == N - 1) {
			cout << "Yes";
			return 0;
		}

		if (y + 1 < M && buf[y+1][x] == 1) {
			buf[y + 1][x] = 0;
			q.push({ y + 1, x });
		}
		
		if (x + 1 < N && buf[y][x + 1] == 1) {
			buf[y][x + 1] = 0;
			q.push({ y, x + 1 });
		}

	}
	
	cout << "No";

	return 0;
}