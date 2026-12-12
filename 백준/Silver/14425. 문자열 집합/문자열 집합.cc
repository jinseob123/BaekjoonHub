#include <iostream>
#include <algorithm>
#include <string>
#include <unordered_set>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, M;
	cin >> N >> M;

	unordered_set<string> buf;
	
	for (int i = 0; i < N; i++) {	
		string x;
		cin >> x;
		buf.insert(x);
	}
	
	int cnt = 0;

	for (int j = 0; j < M; j++) {
		string x;
		cin >> x;
		if (buf.count(x)) cnt++;
	}

	cout << cnt;

	return 0;
}