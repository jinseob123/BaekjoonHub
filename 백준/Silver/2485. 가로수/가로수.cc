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
	int N;
	cin >> N;

	int a, b;
	int d = 0;
	int start = 0;
	int x = 0;
	for (int i = 0; i < N; i++) {
		cin >> x;
		
		if (i == 0) {
			start = x;
			a = x;
			b = x;
		}
		else {
			a = b;
			b = x;
			if (i == 1) d = b - a;
			else d = gcd(d, b - a);
		}
	}

	int result = (x - start) / d;
	cout << result - N + 1;


	return 0;
}