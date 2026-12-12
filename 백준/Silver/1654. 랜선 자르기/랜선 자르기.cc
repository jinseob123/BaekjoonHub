#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<int> v;

long long find_N(int arg) {
	int n = 0;
	for (const int& num : v) {
		n += num / arg;
	}
	return n;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int K, N;
	cin >> K >> N;

	long long left, right;
	left = 1;
	right = 1;
	while (K--) {
		long long num;
		cin >> num;

		v.push_back(num);
		if (right < num) right = num;
	}

	long long result = 0;

	while (left <= right) {
		long long mid = (left + right) / 2;
		long long cnt = find_N(mid);

		if (cnt >= N) {
			result = mid;
			left = mid + 1;
		}
		else {
			right = mid - 1;
		}

	}

	cout << result;

	return 0;
}