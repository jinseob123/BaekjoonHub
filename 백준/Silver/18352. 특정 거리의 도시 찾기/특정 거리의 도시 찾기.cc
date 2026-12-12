#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
using namespace std;

vector<int> v[300001];
bool visit[300001] = { false };

int main() {
	// N 도시의 개수
	// M 도로의 개수 
	// K 거리 정보 
	// X 출발 도시의 번호 
	int N, M;
	int K;
	int X;
	cin >> N >> M >> K >> X;

	for (int i = 0; i < M; i++) {
		int x, y;
		cin >> x >> y;

		v[x].push_back(y);
	}

	queue<int> q;
	vector<int> result;
	q.push(X);
	visit[X] = true;
	int d = 0;

	while (!q.empty()) {

		int qsize = q.size();

		for (int j = 0; j < qsize; j++) {
			int x = q.front();
			int size = v[x].size();
			q.pop();

			for (int i = 0; i < size; i++) {
				if (!visit[v[x][i]]) {
					visit[v[x][i]] = true;
					q.push(v[x][i]);

					if (d == K - 1) {
						result.push_back(v[x][i]);
					}
				}

			}
		}
		if (d == K - 1) break;

		d++;

	}

	sort(result.begin(), result.end());

	if (!result.empty()) {
		for (int i = 0; i < result.size(); i++) {
			cout << result[i]  << "\n";
		}
	}
	else cout << -1;


	return 0;
}