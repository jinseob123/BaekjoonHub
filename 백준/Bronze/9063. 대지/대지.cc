#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	int minx, maxx;
	int miny, maxy;

	T--;
	cin >> minx >> miny;
	maxx = minx;
	maxy = miny;

	while (T--) {
		int x, y;
		cin >> x >> y;

		if (minx > x) minx = x;
		if (maxx < x) maxx = x;
		if (miny > y) miny = y;
		if (maxy < y) maxy = y;

	}


	cout << (maxx - minx) * (maxy - miny);

	return 0;
}