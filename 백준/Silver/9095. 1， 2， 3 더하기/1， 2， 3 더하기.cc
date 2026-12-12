#include <iostream>
#include <algorithm>
using namespace std;

int buf[11];

int com(int n, int c) {
	int result = 1;
	for (int i = 0; i < c; i++) {	result *= (n - i);	}
	for (int i = 0; i < c; i++) {	result /= (c - i);	}

	return result;
}

int p(int num, int a, int b, int c) {
	int result = 1;
	for (int i = 1; i <= num; i++) {result *= i;	}
	for (int i = 1; i <= a; i++) { result /= i;		}
	for (int i = 1; i <= b; i++) {	result /= i;	}
	for (int i = 1; i <= c; i++) {	result /= i;	}

	return result;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int T;
	cin >> T;

	buf[1] = 1;
	buf[2] = 2;
	
	for (int i = 3; i < 11; i++) {
		int sum = 1;

		// 2와 1만 있는 경우 
		for (int j = 1; i - 2 * j >= 0; j++) {
			sum += com(i - j, j);
		}

		// 3과 2, 1이 있는 경우 
		for (int j = 1; i - 3 * j >= 0; j++) {
			for (int u = 0; (i - 3 * j) - 2 * u >= 0; u++) {
				sum += p(i - 2 * j - u , j, u, i - 3 * j - 2 * u);
				
			}
	
		}

		buf[i] = sum;
	}
	
	for (int t = 0; t < T; t++) {
		int num;
		cin >> num;

		cout << buf[num] << '\n';
	}

	return 0;
}