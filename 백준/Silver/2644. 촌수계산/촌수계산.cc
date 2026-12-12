#include <iostream>
#include <vector>
#include <queue>
using namespace std;

bool visit[101] = { false };
int map[101] = { 0 };
vector<int> v[101];

int main() {
	// 사람 수 
	int  n;
	cin >> n;



	// x -> y 관계 수 구하기
	int x, y;
	cin >> x >> y;

	// 관계 수 
	int m;
	cin >> m;

	for (int i = 0; i < m; i++) {
		int u, k;
		cin >> u >> k;

		v[u].push_back(k);
		v[k].push_back(u);
	}

	queue<int> q;
	q.push(x);
	visit[x] = true;
	int order = 0;
	map[x] = order;

	while (!q.empty()) {
		int x = q.front();
		int size = v[x].size();
		q.pop();

		for (int i = 0; i < size; i++) {
			int u = v[x].back();
			v[x].pop_back();

			if (!visit[u]) {
				map[u] = map[x] + 1;
				visit[u] = true;
				q.push(u);
			}

		}
		order++;

	}

	if (map[y] == 0) cout << -1;
	else cout << map[y];

	return 0;
}