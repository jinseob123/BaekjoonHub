#include <iostream>
using namespace std;



int main() {
	int N, M;
	int arr[101];
	// N 바구니수
	// M 시행 횟수
	// 바구니 구간 역순으로

	cin >> N >> M;
	for (int i = 1; i <= N; i++) {
		arr[i] = i;
	}

	int i, j;
	int temp;

	for (int x = 0; x < M; x++) {
		cin >> i >> j;
		for (int y = 0; y < (j - i + 1) / 2; y++) {
			temp = arr[i + y];
			arr[i + y] = arr[j - y];
			arr[j - y] = temp;
		}
	}

	for (int i = 1; i <= N; i++) {
		cout << arr[i] << " ";
	}
	
	return 0;
}