#include <iostream>
#include <cstring>
using namespace std;

int main() {
	ios::sync_with_stdio(false);

	// St = 0
	// b = 1
	// l = 2
	// P = 3

	int sum[4] = { 0, 0, 0, 0 };
	int N;
	cin >> N;

	while (N--) {
		char buf[16];
		cin >> buf;
		int x;
		cin >> x;

		if (strcmp(buf, "STRAWBERRY") == 0) sum[0] += x;
		
		if (strcmp(buf, "BANANA") == 0) sum[1] += x;
		
		if (strcmp(buf, "LIME") == 0) sum[2] += x;
		
		if (strcmp(buf, "PLUM") == 0) sum[3] += x;
		
	}

	if (sum[0] == 5 || sum[1] == 5 || sum[2] == 5 || sum[3] == 5) cout << "YES";
	else cout << "NO";


	return 0;
}