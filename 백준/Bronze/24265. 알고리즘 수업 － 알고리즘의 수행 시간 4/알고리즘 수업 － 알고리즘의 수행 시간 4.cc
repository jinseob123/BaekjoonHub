#include <iostream>
using namespace std;

int main() {
	long long n;
	cin >> n;

	int count = 0;

	if (n % 2 == 0) cout << (n / 2) * (n - 1) << "\n";
	else cout << n * (n / 2) << "\n";
	
	cout << 2;


	return 0;
} 