#include <iostream>
using namespace std;

int main() {
	char buf[101] = {};
	cin >> buf;

	int last = 0;
	for (; buf[last] != '\0';last++) {
	}

	int result = 1
		;
	for (int i = 0; i < last/2; i++) {
		if (buf[i] != buf[last - 1 - i]) {
			result = 0;
			break;
		}
	}
	
	cout << result;
	return 0;
}