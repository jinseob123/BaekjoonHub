#include <iostream>
using namespace std;

int main() {
	int X;
	cin >> X;
	int col, row;
	int i = 0;
	for (i; i < 1000000; i++) {
		col = X - ((((i * i) + i) / 2) + 1);
		if ( col < 0) {
			break;
		}
	}

	i--;
	col = X - ((((i * i) + i) / 2) + 1);

	if(i % 2 ==0)	cout << (i + 1) - col << "/" << col + 1;
	else			cout << col + 1 << "/" << (i + 1) - col;


	return 0;
}