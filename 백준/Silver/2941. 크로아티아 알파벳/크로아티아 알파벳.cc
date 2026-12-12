#include <iostream>
using namespace std;


int main() {
	char c[9][4] = {   "c=", "c-",
						"d-", "z=",
						"lj", "nj",
						"s=", "s=",
						 };

	int result = 0;

	char buf[101] = { "\0" };
	cin >> buf;
	
	int i = 0;

	for (i = 0; buf[i] != '\0'; i++) {
		for (int j = 0; j < 8; j++) {
			if ((buf[i] == 'd' && buf[i + 1] == 'z' && buf[i + 2] == '=')) {
				i++;
				i++;
				result++;
				result++;
				break;
			}

			if ((buf[i] == c[j][0] && buf[i + 1] == c[j][1])) {
				i++;
				result++;
				break;
			}

		}
	}

	cout << i - result;

	return 0;
}