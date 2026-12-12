#include <iostream>
using namespace std;

int main()
{
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int N;
	cin >> N;

	int* sum = new int[N];
	int a;
	int b;

	for (int i = 0; i < N ; i++) {
		cin >> a >> b;
		sum[i] = a + b;
	}

	for (int i = 0; i < N; i++) {
		cout <<"Case #"<< i+1 << ": " << sum[i] << '\n';
	}

	return 0;
}
