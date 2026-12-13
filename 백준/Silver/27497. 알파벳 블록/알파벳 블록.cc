#include <iostream>
#include <deque>
#include <stack>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	deque<char> dq;
	stack<int> s;
	while (N--) {
		int cmd;
		cin >> cmd;

		if (cmd == 1) {
			char buf;
			cin >> buf;
			dq.push_back(buf);
			s.push(1);
		}
		else if(cmd == 2) {
			char buf;
			cin >> buf;
			dq.push_front(buf);
			s.push(2);
		}
		else if (!dq.empty()) {
			int x = s.top();
			s.pop();

			if (x == 1) dq.pop_back();
			else dq.pop_front();
		}
	}

	int size = dq.size();

	if (size == 0) cout << 0;
	else {
		for (int i = 0; i < size; i++) {
			cout << dq.front();
			dq.pop_front();
		}
	}
	return 0;
}