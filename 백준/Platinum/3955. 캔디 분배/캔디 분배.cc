#include <iostream>
#include <cmath>
using namespace std;

int buf[100];

int p_3955(int a, int b, int c, int size) {
	buf[size++] = floor(a / b);
	if (c == 1) return size;
	else if (c == 0)return 0;
	else return p_3955(b, c, b % c, size);
}

int main() {
	int T;
	cin >> T;

	while (T--) {
		// k 명 c 개의 사탕 봉지
		long long k, c;
		int size = 0;
		int SIZE;
		cin >> k >> c;
		if (c == 1) {
			if(k == 1000000000) cout << "IMPOSSIBLE" << "\n";
			else cout << k + 1 << "\n";
			continue;
		}

		if (k == 1) {
			cout << 1 << "\n";
			continue;
		}
		

		size = p_3955(k, c, k % c, size) - 1;
		SIZE = size;

		long long x = 1;
		long long y = buf[size];
		
		int i = 0;

		 while (size > 0) {
			size--;

			if (i % 2 == 1) {
				x = x;
				y = buf[size] * x + y;
			}
			else if (i % 2 == 0) {
				x = buf[size] * y + x;
				y = y;
			}
			i++;
		 }
		
		if (SIZE < 0) cout << "IMPOSSIBLE" << "\n";
		else {
			if (SIZE % 2 == 1) cout << x << "\n";
			else cout << k - y << "\n";
		}
	
	}



	return 0;
}