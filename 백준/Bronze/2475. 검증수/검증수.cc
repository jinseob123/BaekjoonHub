#include <iostream>
#include <string>
using namespace std;

int main() {
	int A;
	int sum = 0;

	for (int i = 0; i < 5;i++) {
		cin >> A;
		sum = sum + (A*A);
	}
	cout << sum % 10;


}