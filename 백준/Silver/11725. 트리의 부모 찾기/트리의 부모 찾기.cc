#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> v[100001];
int result[100001];
bool visit[100001];

void prob(int parents) {
	queue<int> q;
	q.push(parents);
	visit[parents] = true;

	while (!q.empty()) {
		int x = q.front();
		int size = v[x].size();
		q.pop();

		for (int i = 0; i < size; i++) {
			if (!visit[v[x][i]]) {
				result[v[x][i]] = x;
				visit[v[x][i]] = true;
				q.push(v[x][i]);
			}

		}

	}

}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	for (int i = 0; i < N - 1; i++) {
		int x, y;
		cin >> x >> y;

		v[x].push_back(y);
		v[y].push_back(x);
	}

	prob(1);

	for (int i = 2; i <= N; i++) {
		cout << result[i] << "\n";
	}

	return 0;
}