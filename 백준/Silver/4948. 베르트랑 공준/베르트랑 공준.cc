#include <iostream>
using namespace std;



int main() {

	static bool p[300000] = { false };
	static int buf[300000] = { 0 };


	int n;

	// 소수의 개수 합 버퍼를 미리 만들고 구간합을 해서 구하자
	p[0] = true;
	p[1] = true;
	for (int i = 2; i < 300000; i++) {
		if (p[i] == false) {
			for (int j = 2; j * i < 300000; j++) {
				p[j*i] = true;
			}
		}
	}

	for (int i = 1; i < 300000; i++) {
		if (p[i] == false)	buf[i] = buf[i - 1] + 1;
		else buf[i] = buf[i -  1];
		
	}

	while (1) {
		cin >> n;
		
		if (n == 0) break;

		cout << buf[2 * n] - buf[n] << "\n";
	}


	return 0;
}