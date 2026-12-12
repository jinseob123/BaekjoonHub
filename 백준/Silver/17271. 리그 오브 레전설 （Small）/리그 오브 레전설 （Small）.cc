#include <iostream>
using namespace std;

int buf[10001];

int main() {
	int n, m;
	cin >> n >> m;

	buf[0] = 1;
	buf[1] = 1;


	for (int i = 2; i < m; i++) {
		buf[i] = 1;
	}

	
	for (int i = m; i <= n; i++) {
		buf[i] = (buf[i - 1]) + (buf[i - m]);
		buf[i] = buf[i] % 1000000007;
	}

	cout << buf[n];

	return 0;
}