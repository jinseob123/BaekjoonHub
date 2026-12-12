#include <iostream>
using namespace std;

int main() {

	int max = 0;
	int x, y;
	

	for (int i = 1; i <= 9; i++) {
		int num = 0;
		for (int j = 1; j <= 9; j++) {
			cin >> num;
			if (num >= max) {
				max = num;
				x = i; y = j;
			}
		}
	}

	cout << max << "\n";
	cout << x << " " << y;

	return 0;
}