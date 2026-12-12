#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;

	int d, e, f;
	cin >> d >> e >> f;

	int x, y;

	int pivot;

	if (a != 0 && d != 0) {
		pivot = a;
		a = d * a;
		b = d * b;
		c = d * c;


		a = a - (pivot * d);
		b = b - (pivot * e);
		c = c - (pivot * f);

		if (b != 0) y = c / b;
		else y = 0;

		if (d != 0) x = (f - (e * y)) / d;
		else x = 0;
	}
	else if (a == 0) {
		if (b != 0) y = c / b;
		else y = 0;

		if (d != 0) x = (f - (e * y)) / d;
		else x = 0;
	}
	else if (d == 0) {
		if (e != 0) y = f / e;
		else y = 0;

		if (a != 0) x = (c - (b * y)) / a;
		else x = 0;
	}
	else {
		x = 0;
		y = 0;
	}

	cout << x << " " << y;


	return 0;
}