#include <iostream>
using namespace std;

int main()
{   
	int num;
	cin >> num;

	long long sum = 0;
	for (int i = 0; i < num; i++) {
		sum = i + 1 + sum;
	}

	cout << sum;
	return 0;
}
