#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	int buf[11];

	int n;
	cin >> n;

	int i = 0;
	for (i = 0; n != 0; i++) {
		buf[i] = n % 10;
		n = n / 10;
	}

	sort(buf, buf + i);

	for (int j = 0; j < i; j++) {
		cout << buf[i-j - 1];
	}


	return 0;
}