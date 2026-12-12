#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int buf[101][101] = { 0 };
bool visit[101] = { false };

int main() {
	int N, M;
	cin >> N >> M;
	vector<int> v[101];
	for (int i = 1; i < 100; i++) {
		v[i].push_back(i + 1);
		v[i].push_back(i + 2);
		v[i].push_back(i + 3);
		v[i].push_back(i + 4);
		v[i].push_back(i + 5);
		v[i].push_back(i + 6);
	}

	for (int i = 0; i < N; i++) {
		int x, y;
		cin >> x >> y;

		for (int j = 0; j < 6 && x - j - 1 > 0; j++) {
			v[x - j - 1].push_back(y);
		}
		visit[x] = true;
	}

	for (int i = 0; i < M; i++) {
		int u, vv;
		cin >> u >> vv;

		for (int j = 0; j < 6 && u - j - 1 > 0; j++) {
			v[u - j - 1].push_back(vv);
		}
		visit[u] = true;
		
	}

	queue<int> q;
	q.push(1);
	visit[1] = true;

	int result = 1;
	while (!q.empty()) {
		int qsize = q.size();

		
		for (int i = 0; i < qsize; i++) {
			int x = q.front();
			q.pop();
			int vsize = v[x].size();
			

			for (int j = 0; j < vsize; j++) {
				
				if (v[x][j] >= 100) {
					cout << result;
					return 0;
				}


				if (!visit[v[x][j]]) {
					q.push(v[x][j]);
					visit[v[x][j]] = true;
				}


			}

		}
		
		result++;

	}

	cout << result;

	return 0;
}