#include<iostream>
using namespace std;

int main() {
	int N;
	cin >> N;
	long long buf[100];

	//1  ~0: 0 // ~1: 1
	//1  ~0: 1 // ~1: 0
	//2  ~0: 1 // ~1: 1
	//3  ~0: 2 // ~1: 1
	//5  ~0: 3 // ~1: 2
	//8  ~0: 5 // ~1: 3
	//13 ~0: 8 // ~1: 5

	buf[0] = 1;
	buf[1] = 1;
	buf[2] = 2;
	for (int i = 2; i < N; i++) {
		buf[i] = buf[i - 1] + buf[i - 2];
	}

	cout << buf[N - 1];

	return 0;
}