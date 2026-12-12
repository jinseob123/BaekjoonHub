#include <iostream>
#include <cmath>
using namespace std;


int ZZZ(int a, int b) {
	int Z = 0;
	int flag[16] = { 0 };

	for (int i = 15; i >= 0; i--) {
		if (floor(a / pow(2, i)) == 1) {
			a = a % (int)pow(2, i);
			flag[i] = 1;
		}
	}

	for (int i = 15; i >= 0; i--) {
		if (flag[i] == 1) {
			Z += pow(2, 2 * i + b);
		}
	}
	return Z;
}

int main() {
	int N;
	int r, c;

	cin >> N;
	cin >> r >> c;

	int result = 0;

	result += ZZZ(r, 1);
	result += ZZZ(c, 0);

	cout << result;

	return 0;
}