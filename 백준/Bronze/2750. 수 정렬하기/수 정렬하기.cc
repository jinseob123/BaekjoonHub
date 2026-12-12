#include <iostream>
using namespace std;

void swap(int& A, int& B) {
	int temp = A;
	A = B;
	B = temp;
}

void sort(int *arr, int left, int right) {
	int pivot = arr[(left + right) / 2];
	int s = left;
	int e = right;

	while (s <= e) {
		while (arr[s] < pivot) ++s;
		while (arr[e] > pivot) --e;
		if (s <= e) {
			swap(arr[s], arr[e]);
			++s;
			--e;
		}
	}

	if (left < e) sort(arr, left, e);
	
	if (s < right) sort(arr, s, right);

}

int main() {
	int buf[1001];
	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> buf[i];
	}

	sort(buf, 0, n - 1);
	
	for (int i = 0; i < n; i++) {
		cout << buf[i] << "\n";
	}



	return 0;
}