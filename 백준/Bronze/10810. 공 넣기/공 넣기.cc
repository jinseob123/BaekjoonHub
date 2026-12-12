#include <iostream>
using namespace std;

int main() {
	// 도현이는 바구니를 N개 가지고 있다.
	// 각각의 바구니는 1~N번까지 번호가 매겨져 있다. 
	// 가장 처음 바구니에는 공이 들어있지 않으며, 바구니에는 공 1개만 가능

	// 도현이는 앞으로 M번 공을 넣으려고 한다.
	// 1. 공을 넣을 바구니 범위를 정하고
	// 2. 정한 바구니에 모두 같은 번호가 적혀 있는 공을 넣는다.
	// 3. 만약, 바구니에 공이 이미 있는 경우 빼고 새로 공을 넣는다.

	int N, M;
	cin >> N >> M;
	int* arr = new int[N + 1];
	for (int i = 1; i <= N ; i++) arr[i] = 0;

	for (int m = 0; m < M; m++) {
		int i, j, k;
		cin >> i >> j >> k;
		
		for (; i <= j; i++) {
			arr[i] = k;
		}

	}

	for (int m = 1; m <= N; m++) {
		cout << arr[m] << " ";
	}

	return 0;
}