#include <iostream>
using namespace std;

int main() {
	int T;
	cin >> T;

	while (T--) {
		char buf[1024];
		cin >> buf;
		cout << buf[0];
		
		int last;
		for (int i = 0; i < 1024; i++) {
			if (buf[i] == '\0') {
				last = i;
				break;
			}
		}

		cout << buf[last - 1] << endl;
	}

	return 0;
}