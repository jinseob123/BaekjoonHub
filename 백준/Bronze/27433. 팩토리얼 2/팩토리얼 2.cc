#include <iostream>
using namespace std;

int main()
{   
	int X;

	cin >> X;
	long long num = 1;
	for (int i = 0; i < X; i++) {
		num = num * (i + 1);
	}

	cout << num;

	return 0;
}
