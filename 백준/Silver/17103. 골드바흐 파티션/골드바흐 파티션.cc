#include <iostream>
using namespace std;

bool p[1000001] = { false };
int buf[1000001] = { 0 };
int sum[78499] = { 0 };

int main() {
	// 골드 바흐의 추측: 2보다 큰 짝수는 두 소수의 합으로 나타낼 수 있다.
	// 짝수 N을 두 소수의 합으로 나타내는 표현을 골드바흐 파티션이라고 한다.
	// 짝수 N이 주어졌을 때, 골드바흐 파티션의 개수를 구해보자

	// 소수의 합으로 표현하기 
	// 소수의 합을 알기위해서는 두 수가 소수인지 확실히 알고 있어야 한다.
	// N은 짝수이고, 2 < N < 1,000,000
	p[0] = true;
	p[1] = true;
	for (int i = 2; i < 1000001;i++) {
		if (p[i] == false) {
			for (int j = 2; i * j < 1000001; j++) {
				p[i * j] = true;
			}
		}
	}

	int T;
	cin >> T;
	while (T--) {
		int N;
		cin >> N;

		int cnt = 0;

		for (int i = 2; i <= N / 2; i++) {
			if (p[i] == false && p[N - i] == false) cnt++;
		}
		cout << cnt << "\n";

	}


	return 0;
}