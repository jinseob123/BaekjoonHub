#include <iostream>
using namespace std;

int main()
{   
	int H, M;
	int time;
	cin >> H >> M;
	cin >> time;

	H = H + (time / 60);
	M = M + (time % 60);
	if (M >= 60) {
		H = H + 1;
	}

	cout << H % 24 << " " << M % 60;
	
}
