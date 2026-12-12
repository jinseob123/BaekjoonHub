#include <iostream>
using namespace std;

int main()
{
	cin.tie(NULL);
	ios::sync_with_stdio(false);

	int max;
	int w = 1;
	int num;

	cin >> num;
	max = num;

	for (int i = 1; i < 9; i++) {
		cin >> num;
		if (max < num) {
			max = num;
			w = i + 1;
		}
	}

	cout << max << '\n' << w;

	return 0;
}
