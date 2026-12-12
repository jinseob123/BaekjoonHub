#include <iostream>
using namespace std;

int main() {
	std::ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int n;
	cin >> n;
	
	int* buf = new int[1001];
	buf[1] = 1;
	buf[2] = 2;
	buf[3] = 3;


	
	for (int i = 4; i < n + 1; i++) {
		buf[i] = (buf[i - 1] + buf[i - 2]) % 10007;
	}
	cout << buf[n] ;
	delete[] buf;
	return 0;
}