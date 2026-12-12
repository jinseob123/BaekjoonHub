#include <iostream>
#include <string>
#include <set>

using namespace std;


int main() {
	int N;
	cin >> N;

	set<string> m;

	for (int i = 0; i < N; i++) {
		string name;
		string cmd;

		cin >> name >> cmd;

		if (cmd.compare("enter") == 0) {
			m.insert(name);
		}
		else {
			m.erase(name);
		}

	}

	for (auto it = m.rbegin(); it != m.rend(); ++it) {
		cout << *it << "\n";
	}


	return 0;
}