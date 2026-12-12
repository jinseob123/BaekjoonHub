#include <iostream>
using namespace std;

int main() {
	std::ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int N;
	int T;
	
	cin >> N >> T;
	int* arr = new int[N + 1];
	arr[0] = 0;
	for (int i = 1; i < N + 1; i++) {
		int num;
		cin >> num;
		arr[i] = arr[i - 1] + num;
	}
	int sum;
	
	while (T--) {
		int arg1, arg2;
		cin >> arg1 >> arg2;

		cout << arr[arg2] - arr[arg1 - 1] << "\n";

	}

	delete[] arr;
	return 0;
}