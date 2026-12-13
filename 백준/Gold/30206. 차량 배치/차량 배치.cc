#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> g[200001];
vector<int> l[200001];
bool visit[200001] = { false };

int main() {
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
	l[0].push_back(1);
	int level = 0;
	while (!q.empty()) {
		level++;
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
					l[level].push_back(y);
				}
			}
		}
	}

	long long result = 1; 
	
	for (int i = 0; i < level; i++) {
		
		result = result * (l[i].size() + 1);
		result = result % 1000000007;
	}

	cout << result - 1;

	return 0;
}