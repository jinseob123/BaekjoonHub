#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> g[200001];
bool visit[200001] = { false };

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, M;
	cin >> N >> M;

	for (int i = 0; i < M; i++) {
		int u, v;
		cin >> u >> v;

		g[u].push_back(v);
		g[v].push_back(u);
	}
	// 최단 거리 레벨로 풀면 될 듯함

	queue<int> q;
	q.push(1);
	visit[1] = true;

	long long result = 2;

	while (!q.empty()) {
		int qsize = q.size();
		
		for (int k = 0; k < qsize; k++) {
			int x = q.front();
			q.pop();

			int gsize = g[x].size();

			for (int i = 0; i < gsize; i++) {
				int y = g[x][i];

				if (!visit[y]) {
					q.push(y);
					visit[y] = true;
				}
			}
		}

		result = result * (q.size() + 1);
		result = result % 1000000007;

	}

	cout << result - 1;

	return 0;
}