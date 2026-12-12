#include <iostream>
using namespace std;

int main()
{
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int N;
	cin >> N;

	int* a = new int[N];
	int* b = new int[N];

	for (int i = 0; i < N ; i++) {
		cin >> a[i] >> b[i];
	}

	for (int i = 0; i < N; i++) {
		cout << "Case #" << i + 1 << ": " << a[i] << " + " << b[i] << " = " << a[i] + b[i] << '\n';
	}

	return 0;
}
