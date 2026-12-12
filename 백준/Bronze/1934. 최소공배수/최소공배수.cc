#include <iostream>
using namespace std;

int gcd(int a, int b) {
	int temp;
	while (b != 0) {
		temp = a % b;
		a = b;
		b = temp;
	}
	return a;
}

int main() {
	int T;
	cin >> T;
	while (T--) {
		int a, b;
		cin >> a >> b;
		cout << (a * b) / gcd(a, b) << "\n";

	}

	return 0;
}