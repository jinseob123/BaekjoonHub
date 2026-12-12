#include <iostream>
using namespace std;

int main()
{
	long long X;
	int N;
	int a;
	int b;

	cin >> X;
	cin >> N;

	long long sum = 0;
	for (int i = 0; i < N; i++) {
		cin >> a >> b;
		sum = sum + a * b;
	}
	if (sum == X) cout << "Yes";
	else cout << "No";

	return 0;
}
