#include <iostream>
using namespace std;

int buf[10000001];

int main() {
	// 1: 1 0
	// 2: 2 11 00
	// 3: 3 110 011 000
	// 4: 5 1100 0110 0000 1111 0011
	// 5: 8
	// 6: 13 mod10 = 3 
	// 7: 21 
	// 34

	int n;
	cin >> n;

	buf[0] = 1;
	buf[1] = 2;

	for (int i = 2; i < n; i++) {
		buf[i] = buf[i - 1] + buf[i - 2];
		buf[i] %= 10;
	}

	cout << buf[n - 1];

	return 0;
}