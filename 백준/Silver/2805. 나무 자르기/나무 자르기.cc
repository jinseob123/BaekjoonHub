#include <iostream>
using namespace std;

long long buf[1000001];

long long p_2805(long long size, long long left, long long right, long long mid, long long target) {
	long long ans = 0;

	while (left <= right) {
		long long mid = (left + right) / 2;
		long long sum = 0;

		for (int i = 0; i < size; i++) {
			if (buf[i] > mid) sum += (buf[i] - mid);
		}

		if (sum >= target) {
			ans = mid;
			left = mid + 1;
		}
		else right = mid - 1;
	}
	
	return ans;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	long long N, M;

	cin >> N >> M;

	// size left, right
	
	long long max = 1;
	
	for (int i = 0; i < N; i++) {
		
		cin >> buf[i];

		if (max < buf[i]) {
			max = buf[i];
		}
	}

	cout << p_2805(N, 1, max, (1 + max) / 2, M);

	return 0;
}