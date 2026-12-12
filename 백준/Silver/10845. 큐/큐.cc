#include <iostream>
#include <queue>
using namespace std;


int main() {
	
	queue<int> q;
	int num;
	cin >> num;
	int a;

	for (int i = 0; i < num; i++) {
		string str;
		cin >> str;

		if (str == "push") {
			cin >> a;
			q.push(a);
		}
		else if (str == "pop") {
			if (q.empty() != 1) {
				cout << q.front()<<"\n";
				q.pop();
			}
			else {
				cout << -1<<"\n";
			}
		}
		else if (str == "size") {
			cout << q.size()<<"\n";
		}
		else if (str == "empty") {
			cout << q.empty() << "\n";
		}
		else if (str == "front") {
			if (q.empty() != 1) {
				cout << q.front() << "\n";
			}
			else {
				cout << -1 << "\n";
			}
		}
		else if (str == "back") {
			if (q.empty() != 1) {
				cout << q.back() << "\n";
			}
			else {
				cout << -1 << "\n";
			}
		}


	}

}

