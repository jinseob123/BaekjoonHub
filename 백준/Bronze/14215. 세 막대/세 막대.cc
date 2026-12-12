#include <iostream>
using namespace std;

int main() {
	int A, B, C;
	int max;
	cin >> A;
	max = A;
	cin >> B;
	if (max < B) max = B;
	cin >> C;
	if (max < C) max = C;

	int result = 0;
	if (A >= B + C || B >= A + C || C >= B + A) {
		result = A + B + C - max;
		result = 2 * result - 1;
	}
	else {
		result = A + B + C;
	}

	cout << result;
	return 0;
}