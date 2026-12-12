#include <iostream>
using  namespace std;

int buf[100001] = { 0 };
int temp[4] = { 1,2,5,7 };

int main() {
	// 1 2 5 7

	buf[0] = 0;
	buf[1] = 1;
	buf[2] = 1;
	buf[3] = 2;
	buf[4] = 2;
	buf[5] = 1;
	buf[6] = 2;
	buf[7] = 1;
	buf[8] = 2;
	buf[9] = 2;
	buf[10] = 2;

	int n;
	cin >> n;

	for (int i = 11; i < 100001; i++) {
		int min = 100001;
		
		for (int j = 0; j < 4; j++) {
			buf[i] = buf[i - temp[j]] + 1;
			if (buf[i] < min) min = buf[i];
		}
		buf[i] = min;

	}

	cout << buf[n];

	return 0;
}