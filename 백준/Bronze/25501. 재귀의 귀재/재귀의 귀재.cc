#include <iostream>
using namespace std;

int q = 0;

int recursion(const string s, int l, int r) {
	q++;

	if (l >= r) return 1;
	else if (s[l] != s[r]) return 0;
	else return recursion(s, l + 1, r - 1);
}

int isP(const string s) {
	return recursion(s, 0, s.size() - 1);
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	while (T--) {
		string arg;
		cin >> arg;
		cout << isP(arg) << " " << q <<"\n";

		q = 0;
	}
	
	return 0;
}