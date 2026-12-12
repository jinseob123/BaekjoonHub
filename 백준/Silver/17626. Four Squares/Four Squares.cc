#include <iostream>
#include <cmath>
using namespace std;

bool isSquare(int x) {
	int r = (int)sqrt(x);
	return r * r == x;
}

int main() {
	int n;
	cin >> n;
	//어떻게 해야함?

	// 1개
	if (isSquare(n)){
		cout << 1;
		return 0;
	}

	// 2개
	for (int i = 1; i * i <= n; i++) {
		if (isSquare(n - i * i)) {
			cout << 2;
			return 0;
		}
	}

	// 4개 n = 4^a(8b+7) 
	int m = n;
	while (m % 4 == 0) {
		m /= 4;
	}
	if (m % 8 == 7) {
		cout << 4;
		return 0;
	}

	cout << 3;
	return 0;
}