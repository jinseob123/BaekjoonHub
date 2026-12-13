#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);


	priority_queue<long long,vector<long long>, greater<long long>> pq;

	int N, m;
	cin >> N >> m;

	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;
		pq.push(x);
	}

	for (int i = 0; i < m; i++) {
		long long x = pq.top();
		pq.pop();

		long long y = pq.top();
		pq.pop();

		long long temp = x + y;
		pq.push(temp);
		pq.push(temp);
	}

	long long result = 0;
	for (int i = 0; i < N; i++) {
		result += pq.top();
		pq.pop();
	}

	cout << result;

	return 0;
}