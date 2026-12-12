#include <iostream>
#include <deque>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	deque <int> d;
	while (N--) {
		int cmd;
		cin >> cmd;

		if (cmd == 1) {
			int x;
			cin >> x;
			d.push_front(x);
		}
		else if (cmd == 2) {
			int x;
			cin >> x;
			d.push_back(x);
		}
		else if (cmd == 3) {
			if (d.empty()) cout << -1 << "\n";
			else {
				cout << d.front() << "\n";
				d.pop_front();
			}
		}
		else if (cmd == 4) {
			if (d.empty()) cout << -1 << "\n";
			else {
				cout << d.back() << "\n";
				d.pop_back();
			}
		}
		else if (cmd == 5) {
			cout << d.size() << "\n";
		}
		else if (cmd == 6) {
			if (d.empty()) cout << 1 << "\n";
			else cout << "0" << "\n";
		}
		else if (cmd == 7) {
			if (d.empty()) cout << -1 << "\n";
			else {
				cout << d.front() << "\n";
			}
		}
		else if (cmd == 8) {
			if (d.empty()) cout << -1 << "\n";
			else {
				cout << d.back() << "\n";
			}

		}

	}
	return 0;
}