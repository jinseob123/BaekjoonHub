#include <iostream>
#include <algorithm>
using namespace std;

int buf[501][501] = { 0 };
int temp[501][501] = { 0 };

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i + 1; j++) {
			int x;
			cin >> x;
			buf[i][j] = x;
		}
	}

	temp[0][0] = buf[0][0];

	for (int i = 1; i < n; i++) {
		for (int j = 0; j < i + 1; j++) {
			if (j == 0) temp[i][j] = temp[i - 1][j] + buf[i][j];
			else if (j == i + 1) temp[i][j] = temp[i - 1][j - 1] + buf[i][j];
			else {
				temp[i][j] = max(temp[i - 1][j - 1], temp[i - 1][j]) + buf[i][j];
			}
		}
	}

	int max = 0;

	for (int i = 0; i < n; i++) {
		if (max < temp[n - 1][i]) max = temp[n - 1][i];
	}

	cout << max;

	return 0;
}