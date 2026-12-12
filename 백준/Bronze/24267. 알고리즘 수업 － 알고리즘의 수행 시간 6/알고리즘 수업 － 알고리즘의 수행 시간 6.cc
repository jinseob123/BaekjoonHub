#include <iostream>
using namespace std;

int main() {
	long long n;
	cin >> n;

	// i = 1, j = 2, k = 3~7 = 5;
	// i = 1, j = 3, k = 4~7 = 4;
	// i = 1, j = 4, k = 5~7 = 3;
	// i = 1, j = 5, k = 6~7 = 2;
	// i = 1, j = 6, k = 1;

	n--;
	n--;

	cout << ((n * n * n) + 3 * (n * n) + 2 * n) / 6 << "\n";

	cout << 3;

	return 0;
}