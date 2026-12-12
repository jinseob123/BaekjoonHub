#include <iostream>
using namespace std;

int arr[101];

int main() {
	int N, M;

	// N 바구니 수
	// M 시행회수

	cin >> N >> M;

	for (int i = 1; i < N + 1; i++) {
		arr[i] = i;
	}

	for (int x = 0; x < M; x++) {
		int temp = 0;
		int i, j;

		cin >> i >> j;

		temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;

	}

	for (int i = 1; i < N + 1; i++) {
		cout << arr[i] << " ";
	}

	return 0;
}