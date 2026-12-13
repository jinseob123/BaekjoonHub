#include <iostream>
using namespace std;

int a[200001];
int b[200001];
int buf[200001] = { 0 };

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;
	
	for (int i = 1; i <= N; i++) {
		int x;
		cin >> x;
		a[i] = x;
	}
	
	int base = 0;

	for (int i = 1; i <= N; i++) {
		int x;
		cin >> x;

		if (x == 1) {
			b[i] = x; 
			base += a[i];
		}
		else b[i] = -1;
	}

	buf[0] = -1 * (b[0] * a[0]) ;
	int max = 0;
	for (int i = 1; i <= N; i++) {
		if (-1 * (a[i] * b[i]) > buf[i - 1] - (a[i] * b[i])) {
			buf[i] = -1 * (a[i] * b[i]);
		}
		else {
			buf[i] = buf[i - 1] - (a[i] * b[i]);
		}

		if (buf[i] > max || i == 1) max = buf[i];
	}

	cout << max + base;

	return 0;
}