#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

vector<int> adj[101];
bool visit[101];


int BFS(int start_node) {
	int infected_count = 0;
	queue<int> q;

	// 1. 시작점 설정
	q.push(start_node);
	visit[start_node] = true;
	
	while (!q.empty()) {
		// 2. 큐에서 하나 꺼내기
		int cur = q.front();
		q.pop();

		for (int next : adj[cur]) {
			if (!visit[next]) {
				visit[next] = true;
				q.push(next);
				infected_count++;
	
			}
		}
	}
	return infected_count;
}

void  virus_2606() {
	int N, M;
	
	cin >> N >> M;
	
	for (int i = 0; i < M; i++) {
		int u, v;
		cin >> u >> v;

		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	 
	cout << BFS(1) << "\n";

	return;
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	virus_2606();

	return 0;
}