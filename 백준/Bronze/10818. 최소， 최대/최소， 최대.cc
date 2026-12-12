#include <iostream>
using namespace std;

int main()
{
	cin.tie(NULL);
	ios::sync_with_stdio(false);

	int N;
	cin >> N;

	int max;
	int min;
	int num;

	cin >> num;
	max = num;
	min = num;

	for (int i = 1; i < N; i++) {
		cin >> num;
		if (max < num) max = num;
		if (min > num) min = num;
	}

	cout << min << " " << max;

	return 0;
}
