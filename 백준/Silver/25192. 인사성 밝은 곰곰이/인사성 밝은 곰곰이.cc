#include <iostream>
#include <unordered_set>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;

	int result = 0;
	unordered_set <string> v;

	while (N--) {
		string buf;
		cin >> buf;

		if (buf.compare("ENTER") == 0) {
			v.clear();
		}
		else {
			if (v.find(buf) == v.end()) {
				v.insert(buf);
				result++;
			}

		}
	}

	cout << result;

	return 0;
}