#include <iostream>
#include <cmath>
using namespace std;

bool prime_num(int num) {
	int q = sqrt(num);
	if (num == 1) return false;
	for (int i = 2; i < q+1; i++) {
		if (num % i == 0) {
			return false;
		}
	}
	return true;
}

int main() {
	int num;
	int count = 0;
	int arr;

	cin >> num;
	for (int i = 0; i < num; i++) {
		cin >> arr;

		if (prime_num(arr) == 1) count++;
	}
	cout << count;
}

