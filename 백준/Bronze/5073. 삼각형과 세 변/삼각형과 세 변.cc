#include <iostream>
using namespace std;

int main() {

	while (1) {
		int A, B, C;
		cin >> A >> B >> C;

		if (A == 0 && B == 0 && C == 0) break;

		if (A >= B + C || B >= A + C || C >= A + B) cout << "Invalid" << "\n";
		else if (A == B && B == C) cout << "Equilateral" << "\n";
		else if (A == B || A == C || B == C) cout << "Isosceles " << "\n";
		else cout << "Scalene " << "\n";


	}



	return 0;
}