#include <iostream>
#include <vector>
#include <queue>
#include <stack>
using namespace std;

bool visit[100001] = { false };
int order[100001] = { 0 };
priority_queue<int> pq[100001];

int main() {
	int N, M;
	int R;
	cin >> N >> M;
	cin >> R;

	for (int i = 0; i < M; i++) {
		int x, y;
		cin >> x >> y;

		pq[x].push(y);
		pq[y].push(x);
	}

	stack<int> q;
	q.push(R);
	visit[R] = true;
	order[R] = 1;
	int result = 2;

	while (!q.empty()) {
		int x = q.top();
		if (!visit[x]) {
			order[x] = result++;
			visit[x] = true;
		}
		q.pop();
		int size = pq[x].size();

		for (int i = 0; i < size; i++) {
			q.push(pq[x].top());
			
			pq[x].pop();
		}

	}

	for (int i = 1; i <= N; i++) {
		cout << order[i] << "\n";
	}

	return 0;
}