#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int N;
	cin >> N;

	vector<long long> v(N);
	
	for (int i = 0; i < N; i++) {
		cin >> v[i];
	}
	vector<long long> s = v;
	sort(s.begin(), s.end());

	s.erase(unique(s.begin(), s.end()), s.end());

	for (int i = 0; i < N; i++) {
		int idx = lower_bound(s.begin(), s.end(), v[i]) - s.begin();
		cout << idx << " ";
	}

	return 0;
}