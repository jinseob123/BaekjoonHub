#include <iostream>
using namespace std;

int main() {
	char buf[16];
	cin >> buf;
	// A = 65 -62 = 3
	// Y = 89 - 62 = 27 / 3 = 9
	int sum = 0;

	for (int i = 0; buf[i] != '\0'; i++) {
		if (buf[i] >= 83) buf[i] -= 1;

		if (buf[i] == 89) buf[i] -= 1;
		
		int num = ((buf[i] - 62) / 3) + 2;
		
		sum += num;
	}

	cout << sum;

	return 0;
}