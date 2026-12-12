#include <iostream>
#include <string>
using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	
	int A, B, C;
	int num;
	cin >> A >> B >> C;

	num = A * B * C;

	int arr[10];

	for (int i = 0; i < 10; i++) {
		arr[i] = 0;
	}

	for (;;) {
		if (num == 0) break;
		arr[num % 10]++;
		num = num / 10;

	}

	for (int i = 0; i < 10; i++) {
		cout << arr[i] << "\n";
	}

}
