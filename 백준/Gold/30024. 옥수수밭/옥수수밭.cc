#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

int buf[1024][1024];
bool visit[1024][1024] = { false };
int m[4][2] = { {1,0}, {-1,0}, {0, 1}, {0, -1} };

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N, M;
	cin >> N >> M;

	priority_queue<int> q;
	unordered_map<int, int> um;

	int x;
	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= M; j++) {
			cin >> x;
			buf[i][j] = x;
			um.insert({ x, ((i - 1) * M + j) });
			if (i == 1 || j == 1 || i == N || j == M) {
				q.push(x);
				visit[i][j] = true;
			}
		}
	}

	int k;
	cin >> k;

	for (int i = 0; i < k; i++) {
		int top = q.top();
		q.pop();

		int point = um.find(top)->second;
		int y = point / M + 1;
		int x = (point % M);
		if (x == 0) {
			y--;
			x = M;
		}
		cout << y << " " << x << "\n";

		for (int j = 0; j < 4; j++) {
			int py = y + m[j][0];
			int px = x + m[j][1];

			if (!visit[py][px] && py > 0 && py <= N && px > 0 && px <= M) {
				visit[py][px] = true;
				q.push(buf[py][px]);
			}
		}
		
	}

	return 0;
}