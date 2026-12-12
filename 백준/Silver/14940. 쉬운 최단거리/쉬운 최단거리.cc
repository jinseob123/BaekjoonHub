#include <iostream>
#include <queue>
using namespace std;

int buf[1001][1001] = { 0 };
int map[1001][1001] = { 0 };
bool visit[1001][1001] = { false };

struct point {
	int y;
	int x;
};

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N, M;
	cin >> N >> M;

	point p;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			int num;
			cin >> num;
			buf[i][j] = num;

			if (num == 2) {
				p.y = i;
				p.x = j;
			}
		}
	}


	queue<point> q;
	q.push(p);
	visit[p.y][p.x] = true;
	map[p.y][p.x] = 0;

	while (!q.empty()) {
		int size = q.size();
		for (int i = 0; i < size; i++) {
			point node = q.front();
			q.pop();

			if ( node.y + 1 <N &&!visit[node.y + 1][node.x] && buf[node.y + 1][node.x] != 0) {
				q.push({ node.y + 1, node.x });
				visit[node.y + 1][node.x] = true;
				map[node.y + 1][node.x] = map[node.y][node.x] + 1;
			}

			if (node.y - 1 >= 0&&!visit[node.y - 1][node.x] && buf[node.y - 1][node.x] != 0) {
				q.push({ node.y - 1, node.x });
				visit[node.y - 1][node.x] = true;
				map[node.y - 1][node.x] = map[node.y][node.x] + 1;
			}

			if (node.x + 1 < M && !visit[node.y][node.x + 1] && buf[node.y][node.x + 1] != 0) {
				q.push({ node.y, node.x + 1 });
				visit[node.y][node.x + 1] = true;
				map[node.y][node.x + 1] = map[node.y][node.x] + 1;
			}

			if (node.x - 1 >= 0 && !visit[node.y][node.x - 1] && buf[node.y][node.x - 1] != 0) {
				q.push({ node.y, node.x - 1 });
				visit[node.y][node.x - 1] = true;
				map[node.y][node.x - 1] = map[node.y][node.x] + 1;
			}
		}
	}

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			if (map[i][j] == 0 && buf[i][j] == 1) cout << -1 << " ";
			else cout << map[i][j] << " ";
		}
		cout << "\n";
	}

	
	return 0;
}