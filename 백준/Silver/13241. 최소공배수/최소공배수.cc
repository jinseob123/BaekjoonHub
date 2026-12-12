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
	long long A, B;
	cin >> A >> B;
	long long d = gcd(A, B);

	long long result;
	if (A / d > B / d) {
		result = A * (B / d);
	}
	else {
		result = B * (A / d);
	}
	cout << result;

	return 0;
}