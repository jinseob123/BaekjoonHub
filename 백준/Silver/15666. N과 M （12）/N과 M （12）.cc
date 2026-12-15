#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int N, M;
vector<int> v;
vector<int> current;

void prob(int start) {
	if (start >= v.size()) return;

	if (current.size() == M) {

		for (int x : current) {
			cout << x << " ";
		}
		cout << "\n";
		return;
	}

	for (int i = start; i < v.size(); i++) {
		current.push_back(v[i]);
		prob(i);
		current.pop_back();

	}

}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	cin >> N >> M;
	
	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;

		bool flag = false;
		for (int j = 0; j < v.size(); j++) {
			if (v[j] == x) {
				flag = true;
				break;
			}
		}
		if (!flag) {
			v.push_back(x);
		}
	}

	sort(v.begin(), v.end());

	prob(0);

	return 0;
}