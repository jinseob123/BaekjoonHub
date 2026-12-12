#include <iostream>
#include <string>
using namespace std;

int main() {
	int num;
	cin >> num;

	char str[105];

	cin >> str;

	int sum = 0;
	for (int i = 0; i < num; i++) {
		sum = sum + (str[i] + '0' - 96);
	}
	cout << sum;
}
