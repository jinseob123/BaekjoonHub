#include <iostream>
#include <queue>
#include <vector>
#include <cstring>
using namespace std;

bool visit[101] = { false };

int main() {
	int N, M;
	cin >> N >> M;

	vector<int> v[101];

	for (int i = 0; i < M; i++) {
		int a, b;
		cin >> a >> b;

		v[a].push_back(b);
		v[b].push_back(a);
	}
	
	int sum = 0;
	int min = 99999999;
	int result = 0;
	for (int i = 1; i <= N; i++) {
		memset(visit, false, sizeof(visit));
		sum = 0;
		queue<int> q;
		q.push(i);
		int level = 1;
		
		visit[i] = true;

		while (!q.empty()) {
			int size = q.size();

			for (int j = 0; j < size; j++) {
				int x = q.front();
				q.pop();
				
				for (int k = 0; k < v[x].size(); k++) {
					
					
					if (!visit[v[x][k]]) {
						q.push(v[x][k]);
						visit[v[x][k]] = true;
						sum += level;
					}

				}

			}
			level++;

		}
		if (sum < min) {
			min = sum;
			result = i;
		}
	}

	cout << result;

	return 0;
}