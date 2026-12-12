#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;

priority_queue<int, vector<int>, greater<int>> v[100001];
bool visit[100001] = { false };
int buf[100001] = { 0 };

int main() {
	int N, M;
	int r;
	cin >> N >> M;
	cin >> r;

	for (int i = 0; i < M; i++) {
		int x, y;
		cin >> x >> y;
		v[x].push(y);
		v[y].push(x);
	}

	queue<int> q;
	q.push(r);
	visit[r] = true;
	
	int sum = 1;
	buf[r] = 1;
	while (!q.empty()) {
		int x = q.front();
		int size = v[x].size();
		q.pop();

		
		for (int i = 0; i < size; i++) {
			int y = v[x].top();
			v[x].pop();

			if (!visit[y]) {
				q.push(y);
				sum += 1;
				visit[y] = true;
				buf[y] = sum;

			}

		}

	}

	for (int i = 1; i <= N; i++) {
		cout << buf[i] << "\n";
	}



	return 0;
}