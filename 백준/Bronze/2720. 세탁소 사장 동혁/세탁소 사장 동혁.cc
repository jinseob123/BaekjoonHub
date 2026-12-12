#include <iostream>
using namespace std;

int main() {
	int T;
	cin >> T;

	while (T--) {
		int num;
		cin >> num;
		if (num >= 25) {
			cout << num / 25 << " ";
			num %= 25;
		}
		else cout << 0 << " ";
		
		if (num >= 10) {
			cout << num / 10 << " ";
			num %= 10;
		}
		else cout << 0 << " ";


		if (num >= 5) {
			cout << num / 5 << " ";
			num %= 5;
		}
		else cout << 0 << " ";

		if (num >= 1) {
			cout << num / 1;
		}
		else cout << 0 << " ";


		cout << "\n";
	}

	return 0;
}