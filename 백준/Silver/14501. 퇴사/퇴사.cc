#include <iostream>
using namespace std;

int buf[40] = { 0 };

int main() {
	int n;
	cin >> n;

	int d[16];
	int m[40] = { 0 };
	for (int i = 0; i < n;i++) {
		int x, y;
		cin >> x >> y;
		d[i] = x;
		m[i] = y;
	}

	int max = 0;;
	for (int i = n - 1; i >= 0; i--) {
		int day = i;
		if (day + d[day] <= n) buf[day] = m[day] + buf[day + d[day]];
		else buf[day] = 0;

		if (buf[day] > max) max = buf[day];
		else buf[day] = max;
	}
	cout << max;

	return 0;
}