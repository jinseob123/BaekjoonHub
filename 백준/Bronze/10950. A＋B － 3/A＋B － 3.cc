#include <iostream>
using namespace std;

int main()
{   
	int num;
	cin >> num;

	int* sum = new int[num];

	int A, B;
	for (int i = 0; i < num; i++) {
		cin >> A >> B;
		sum[i] = A + B;
	}

	for (int i = 0; i < num; i++) {
		cout << sum[i] << "\n";
	}
	
	return 0;
}
