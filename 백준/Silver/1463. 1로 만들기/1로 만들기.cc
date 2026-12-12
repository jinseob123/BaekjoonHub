#include <iostream>
using namespace std;

long long int buf[1000000];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	int N;
	cin >> N;

	buf[1] = 0;
	buf[2] = 1;
	buf[3] = 1;

	for (int i = 4; i < N + 1; i++) {
		
		buf[i] = 1 + buf[i - 1];
		if (i % 2 == 0 && buf[i] > 1 + buf[i / 2]) {
			buf[i] = 1 + buf[i / 2];
		}
		if (i % 3 == 0 && buf[i] > 1 + buf[i / 3]) {
			buf[i] = 1 + buf[i / 3];
		}
		
		
	}

	cout << buf[N];

	return 0;
}