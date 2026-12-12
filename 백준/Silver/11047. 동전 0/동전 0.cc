#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int N, K;
	cin >> N >> K;

	int* arr = new int[N];

	for (int i = 0; i < N; i++) {
		int value;
		cin >> value;

		arr[i] = value;
	}

	int result = K;

	int a = 0;

	
	int i = N - 1;

	while (result != 0) {		

		if (K >= arr[i]) {
			result = K % arr[i];
			K = K - result;
			a = a + (K / arr[i]);
			K = result;
		
		}
		
		i--;

	}
	
	cout << a;

	return 0;
}
