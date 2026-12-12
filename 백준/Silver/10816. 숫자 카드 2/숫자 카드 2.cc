#include <iostream>
using namespace std;

int compare(const void* a, const void* b) {
	// void 포인터를 int 포인터로 현변환 후 값을 가져옴
	int num1 = *(int*)a;
	int num2 = *(int*)b;

	if (num1 < num2) return -1;
	if (num1 > num2) return 1;
	return 0;
}

int lower_bound(int* arr, int size, int target) {
	int low = 0; int high = size;
	while (low < high) {
		int mid = (low + high) / 2;
		if (arr[mid] >= target) high = mid;
		else low = mid + 1;
	}
	return low;
}

int upper_bound(int* arr, int size, int target) {
	int low = 0; int high = size;
	while (low < high) {
		int mid = (low + high) / 2;
		if (arr[mid] <= target) low = mid + 1;
		else high = mid;

	}
	return low;
}

int main() {
	ios_base::sync_with_stdio(false); cin.tie(NULL);
	int M;
	int N;
	cin >> M;
	int *arrM = new int [M];
	for (int i = 0; i < M; i++) {
		cin >> arrM[i];
	}
	qsort(arrM, M, sizeof(int), compare);

	cin >> N;
	int* result = new int[N];
	
	for (int i = 0; i < N; i++) {
		int inputN;
		cin >> inputN;
		/*================*/
		result[i] = upper_bound(arrM, M, inputN) - lower_bound(arrM, M, inputN);
	}

	for (int i = 0; i < N; i++) cout << result[i] << " ";

	delete[] arrM;
	delete[] result;
	return 0;
}