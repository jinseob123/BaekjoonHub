#include <iostream>
using namespace std;

int main() {

	while (1) {
		int num;
		cin >> num;
		if (num == -1) break;

		int sum = 0;
		for (int i = 1; i < num; i++) {
			if (num % i == 0) sum += i;
		}

		if (sum != num) {
			cout << num << " is NOT perfect.";
		}
		else {
			cout << num << " = " << 1;
			for (int i = 2; i < num; i++) {
				if (num % i == 0) {
					cout << " + " << i;
				}
			}
		}
		cout << "\n";

	}


	return 0;
}