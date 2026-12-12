#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);


	int N;
	cin >> N;

	int sum = 0;
	vector<pair<int, int>> v;
	for (int i = 0; i < N; i++) {
		int x;
		int a;
		int t;
		cin >> x;
		if (x == 1) {
			cin >> a >> t;
			pair<int, int> p = { a,t };
			v.push_back(p);
		}
		

		if (!v.empty()) {
			v[v.size() - 1].second--;


			if (v[v.size() - 1].second == 0) {
				sum += v[v.size() - 1].first;
				v.pop_back();
			}
		}
	}

	cout << sum;

	return 0;
}