#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	vector<int> v;
	int n;
	int M;
	cin >> n;
	cin >> M;

	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		v.push_back(x);
	}

	sort(v.begin(), v.end());


	int left = 0;
	int right = n - 1;
	int cnt = 0;

	while (right > left) {
		if (v[left] + v[right] == M) {
			left++;
			right--;
			cnt++;
		}
		else if (v[left] + v[right] > M) {
			right--;
		}
		else left++;

	}

	cout << cnt;

	return 0;
}