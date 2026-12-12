#include <iostream>
using namespace std;



int main() {
	int n;
	cin >> n;
	int sum = 1;
	int cnt = 0;
	int start = 0, end = 1;

	while (end != n + 1) {
		if (sum == n) {
			end++;
			cnt++;
			sum += end;
		}
		else if (sum < n) {
			end++;
			sum += end;
		}
		else if (sum > n) {
			start++;
			sum -= start;
		}
	}

	cout << cnt;

	return 0;
}