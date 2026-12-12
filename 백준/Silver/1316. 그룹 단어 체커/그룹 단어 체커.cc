#include <iostream>
using namespace std;

int main() {
	int T;
	cin >> T;

	int result = 0;
	while (T--) {
		bool b[27] = { false };
		char buf[101] = { "\0" };

		cin >> buf;
		result++;

		for (int i = 0; buf[i] != '\0'; i++) {
			int num = buf[i] - 97;
			
			if (b[num] == true) {
				result--;
				break;
			}
			else {
				b[num] = true;
				int j = 0;
				for (j; buf[i + j + 1] == buf[i]; j++);
				i += j;
			}
		}
	}

	cout << result;

	return 0;
}