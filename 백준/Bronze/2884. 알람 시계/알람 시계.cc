#include <iostream>
using namespace std;

int main()
{   
	int H, M;
	cin >> H >> M;
	M = M + 15;
	if (M >= 60) {
		M = M % 60;
	}
	else {
		H = H - 1;
	}
	if (H < 0) H = 23;

	cout << H << " " << M;
}
