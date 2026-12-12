#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	int buf[1001];
	int N;
	int k;
	
	cin >> N;
	cin >> k;

	for (int i = 0; i < N; i++) {
		cin >> buf[i];
	}

	sort(buf, buf + N);

	cout << buf[N - k];


	return 0;
}