#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
#include <unordered_set>
using namespace std;

int buf[1000000] = { 0 };

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	while (T--) {
		int k;
		cin >> k;

		priority_queue<int,vector<int>,greater<int>> minq;
		priority_queue<int> maxq;
		unordered_multiset<int> set;

		int s = 0;
		int e = 0;

		while (k--) {
			char cmd;
			cin >> cmd;

			if (cmd == 'I') {
				int x;
				cin >> x;
				minq.push(x);
				maxq.push(x);
				e++;
				set.insert(x);
			}
			else {
				int x;
				cin >> x;
				if (!minq.empty() && !maxq.empty() && !set.empty()) {
					if (x == -1) {
						while (set.find(minq.top()) == set.end()) {
							minq.pop();
						}

						set.erase(set.find(minq.top()));
						minq.pop();
					}
					else {
						while (set.find(maxq.top()) == set.end()) {
							maxq.pop();
						}
						set.erase(set.find(maxq.top()));
						maxq.pop();
					}
					e--;
				}


				if (e == s) {
					minq = priority_queue<int, vector<int>, greater<int>>();
					maxq = priority_queue<int>();
				}
			}


		}


		if (e <= s) cout << "EMPTY";
		else {
		
			while (set.find(maxq.top()) == set.end()) {
				maxq.pop();
			}
			cout << maxq.top() << " ";

			while (set.find(minq.top()) == set.end()) {
				minq.pop();
			}
			cout << minq.top();
		}
		cout << "\n";
	}



	return 0;
}