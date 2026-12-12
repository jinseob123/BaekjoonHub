#include <iostream>
using namespace std;

int main() {
	bool arr[31] = {false};
	int num;

	for (int i = 1; i <= 28; i++) {
		cin >> num;
		arr[num] = true;
	}

	for (int i = 1; i <= 30; i++) {
		if (arr[i] == false) cout << i <<endl;
	}


	return 0;
}