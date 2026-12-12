#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	
	int A, B, C;
	int max;
	int min[2];
	for (;;) {

		cin >> A >> B >> C;
		if (A == 0 && B == 0 && C == 0) break;

		max = A;
		min[0] = B;
		min[1] = C;
		if (B > max) {
			max = B;
			min[0] = A;
		}
		if (C > max) {
			max = C;
			min[0] = A;
			min[1] = B;
		}

		if (max * max == min[1] * min[1] + min[0] * min[0]) cout << "right" << "\n";
		else cout << "wrong" << "\n";

	}

}
