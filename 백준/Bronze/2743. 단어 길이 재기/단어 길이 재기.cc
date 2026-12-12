#include <iostream>
using namespace std;

int main() {
	char buf[128];
	cin >> buf;
	int i = 0;
	for (;; i++) {
		if (buf[i] == '\0') break;
	}
	cout << i;

	return 0;
}