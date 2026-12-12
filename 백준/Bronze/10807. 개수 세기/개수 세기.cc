#include <iostream>
using namespace std;

int main()
{
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int N;
	cin >> N;

	int* arg = new int[N];

	for (int i = 0; i < N; i++) {
		cin >> arg[i];
	}

	int v;
	cin >> v;
	int num = 0;

	for (int i = 0; i < N; i++) {
		if (arg[i] == v) {
			num++;
		}
	}

	cout << num;

	return 0;
}
