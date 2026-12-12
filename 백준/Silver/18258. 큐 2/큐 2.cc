#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	queue<int> q;

	int T;
	cin >> T;
	while (T--) {
		

		string buf;
		cin >> buf;
		
		int arg;
		if (buf == "push") {
			cin >> arg;
			q.push(arg);
		}
		else if (buf == "pop") {
			if (!q.empty()) {
				cout << q.front() << "\n";
				q.pop();
			}
			else cout << -1 << "\n";
		}
		else if (buf == "size") {
			cout << q.size() << "\n";
		}
		else if (buf == "empty") {
			if (q.empty()) cout << 1 << "\n";
			else cout << 0 << "\n";
		}
		else if (buf == "front") {
			if (!q.empty()) cout << q.front() << "\n";
			else cout << -1 << "\n";
		}
		else if (buf == "back") {
			if (!q.empty()) cout << q.back() << "\n";
			else cout << -1 << "\n";
		}

	}


	return 0;
}