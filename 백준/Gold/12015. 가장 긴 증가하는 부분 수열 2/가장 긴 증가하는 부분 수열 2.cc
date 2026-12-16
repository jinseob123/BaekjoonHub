#include <iostream>
#include <vector>
using namespace std;

int N;
vector<int> arr;
vector<int> cur;

int idx;

void search(int start, int end, int target) {
	if (start >= end) {
		idx = start;
		return;
	}

	int mid = (start + end) / 2;

	
	if (cur[mid] > target) {
		search(start, mid, target);
	}
	else if(cur[mid] == target) {
		idx = mid;
		return;
	}
	else {
		search(mid + 1, end, target);
	}

	return;
}

void prob() {

	cur.push_back(arr[0]);

	for (int i = 1; i < N; i++) {

		if (arr[i] > cur.back()) {
			cur.push_back(arr[i]);
		}
		else {
			search(0, cur.size(), arr[i]);
			cur[idx] = arr[i];
		}

	}

}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> N;

	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;
		arr.push_back(x);
	}

	prob();

	cout << cur.size();

	return 0;
}