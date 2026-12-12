#include <iostream>
#include <vector>
using namespace std;

bool check[1001] = { false };
vector<int> v[1001];

// 깊이 우선 탐색으로 
void dfs(int i) {
	check[i] = true;
	
	for (int cur : v[i]) {
		if (!check[cur]) {
			dfs(cur);
		}
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int N, M;
	cin >> N >> M;

	while (M--) {
		int x, y;
		cin >> x >> y;
		v[x].push_back(y);
		v[y].push_back(x);
	}

	int count = 0;
	for (int i = 1; i <= N; i++) {
		if (check[i] == false) {
			dfs(i);
			count++;
		}
	}

	cout << count;
	return 0;
}