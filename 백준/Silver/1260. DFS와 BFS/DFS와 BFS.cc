#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

class Graph {
private:
	vector<vector<int>> adj;
	vector<bool> visited;

	void dfsImpl(int cur) {
		visited[cur] = true;
		cout << cur<<" ";
		for (int nxt : adj[cur]) {
			if (!visited[nxt]) {
				dfsImpl(nxt);
			}
		}
	}

	void bfsImpl(int start) {
		queue<int> q;
		
		visited[start] = true;
		q.push(start);

		while (!q.empty()) {
			int cur = q.front();
			q.pop();

			cout << cur << " ";

			for (int nxt : adj[cur]) {
				if (!visited[nxt]) {
					visited[nxt] = true;
					q.push(nxt);
				}
			}
		}
	}

public:
	Graph(int n) : adj(n + 1), visited(n + 1, false) {}

	void addEdge(int u, int v) {
		adj[u].push_back(v);
		adj[v].push_back(u);
	}

	void sortAdj() {
		for (int i = 1; i < adj.size(); i++) {
			sort(adj[i].begin(), adj[i].end());
		}
	}

	void dfs(int start) {
		dfsImpl(start);
	}

	void bfs(int start) {
		bfsImpl(start);
	}

	void clearvisit() {
		fill(visited.begin(), visited.end(), false);
	}
};

int main() {
	int N, M, V;
	cin >> N >> M >> V;

	Graph g(N);

	for (int i = 0; i < M; i++) {
		int u, v;
		cin >> u >> v;
		g.addEdge(u, v);
	}

	g.sortAdj();

	g.dfs(V);
	cout << "\n";
	g.clearvisit();
	g.bfs(V);


	return 0;
}