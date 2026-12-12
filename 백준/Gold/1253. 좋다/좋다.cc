#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	int n;
	cin >> n;
	int N = n;

	vector<int> v;
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		v.push_back(x);
	}

	sort(v.begin(), v.end());

	int cnt = 0;
	while (n--) {
		int left = 0;
		int right = N - 1;
		
		while (1) {
			// 위치가 n가 같다면 건너기
			if (left == n) left++;
			if (right == n) right--;
			
			// 건넜을 때 조건이 안 맞으면 break;
			if (right <= left && left >= 0 && right <= N) break;

			// 같다면 cnt++, break;
			if (v[left] + v[right] == v[n]) {
				cnt++;
				break;
			} // 크다면 right --;
			else if (v[left] + v[right] > v[n]) {
				right--;
			} // 작다면 left ++;
			else left++;
		}

	}

	cout << cnt;

	return 0;
}