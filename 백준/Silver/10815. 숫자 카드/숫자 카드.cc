#include <iostream>
#include <algorithm>
using namespace std;

int buf[500001];
int bufm[500001];

int search(int* buf, int a, int n) {
	int mid = n / 2;
	int min = -1;
	int max = n;

	while (mid != min && mid != max) {

		if (buf[mid] == a) return 1;
		else if (buf[mid] < a) {
			min = mid;
			mid = ((mid + max + 1) / 2);
		}
		else if (buf[mid] > a) {
			max = mid;
			mid = ((mid + min + 1) / 2);
		}
	}

	if (buf[mid] == a) return 1;
	return 0;
}

int main() {

	int N;
	cin >> N;
	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;
		buf[i] = x;
	}

	sort(buf, buf + N);

	int M;
	cin >> M;
	for (int i = 0; i < M; i++) {
		int x;
		cin >> x;
		bufm[i] = search(buf, x, N - 1);
	}

	for (int i = 0; i < M; i++) {
		cout << bufm[i] << " ";
	}


	return 0;
}