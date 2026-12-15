#include <iostream>
#include <algorithm>
#include <vector>
#include <stdlib.h>
#include <unordered_set>
using namespace std;

int N, M;
vector<int> v;
vector<int> current;
bool visit[10001] = { false };
// 같은 level에서 사용한 수를 막으면 될 듯 ㅇㅇ;

void prob(int level) {
	unordered_set<int> s;

	if (current.size() == M) {

		for (int i = 0; i < M; i++) {
			cout << current[i] << " ";
		}
		cout << "\n";

		return;
	}

	for (int i = 0; i < N; i++) {

		if (!visit[i] && s.find(v[i]) == s.end()) {
			s.insert(v[i]);
			visit[i] = true;
			current.push_back(v[i]);
			prob(level);
			current.pop_back();
			visit[i] = false;
		}
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> N >> M;

	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;
		v.push_back(x);
	}

	sort(v.begin(), v.end());

	prob(0);
	return 0;
}