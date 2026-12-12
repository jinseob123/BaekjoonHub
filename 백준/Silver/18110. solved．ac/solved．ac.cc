#include <iostream>
#include <algorithm>
using namespace std;

int compare(const void* a, const void* b)
{
	const int* x = (int*)a;
	const int* y = (int*)b;

	if (*x > *y)
		return 1;
	else if (*x < *y)
		return -1;

	return 0;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int N;
	cin >> N;
	if (N == 0) {
		cout << 0; return 0;
	}
	int* arr = new int[N];
	

	for (int i = 0; i < N; i++) {
		cin >> arr[i];
	}

	qsort(arr, N, sizeof(int), compare);

	int range = ((double)N * 0.15 + 0.5);
	double result = 0;
	for (int i = range; i < N - range; i++) {
		result += arr[i];
	}

	result = result / (N - 2 * range) + 0.5;

	cout << (int)result;

	return 0;
}