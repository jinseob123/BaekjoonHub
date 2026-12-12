#include <iostream>
using namespace std;

int main() {
	int x, y;
	int w, h;

	cin >> x >> y;
	cin >> w >> h;

	int min = x;

	if (min > w - x) min = w - x;

	if (min > (0 - x) * -1) min = (0 - x) * -1;

	if (min > h - y) min = h - y;

	if (min > (0 - y) * -1) min = (0 - y) * -1;
	cout << min;


	return 0;
}