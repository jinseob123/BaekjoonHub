#include <iostream>
#include <iterator>
#include <list>
using namespace std;

list<char> l;

void list_print() {
	int size = l.size();
	for (int i = 0; i < size; i++) {
		cout << l.front();
		l.pop_front();
	}
}

int main() {
	string s;
	cin >> s;

	for (int i = 0; i < s.size(); i++) {
		l.push_back(s[i]);
	}

	int T;
	cin >> T;

	auto cursor = l.end();
	while (T--) {
		char cmd;
		cin >> cmd;

		if (cmd == 'L' && cursor != l.begin()) cursor--;
		else if (cmd == 'D' && cursor != l.end()) cursor++;
		else if (cmd == 'B' && cursor != l.begin() && !l.empty()) {
			l.erase(prev(cursor));
		}
		else if (cmd == 'P') {
			char x;
			cin >> x;
			l.insert(cursor, x);
		}
	}

	
	list_print();

	return 0;
}