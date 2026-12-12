#include <iostream>
using namespace std;

void swap(int* A, int* B, int n) {
	int temp;
	for (int i = 0; i < n + 1; i++) {
		temp =  A[i];
		A[i] = B[i];
		B[i] = temp;
	}

	return;
}

int gcd(int a, int b) {
	while (b != 0) {
		int temp = b;
		b = a % b;
		a = temp;
	}
	return a;
}

void sub(int* A, int* B, int n, int j) {
	int a = A[j];
	int b = B[j];

	if (b == 0) return;

	int gcd_b = 0;
	
	for (int i = 0; i < n + 1; i++) {
		B[i] = (a * B[i]) - (b * A[i]);
		
		gcd_b = gcd(B[i], gcd_b);
	}

	if (gcd_b == 1) return;

	for (int i = 0; i < n + 1; i++) {
		B[i] = B[i] / gcd_b;
	}

	return;
}

void rev_buf(int* A, int n) {
	
	for (int i = 0; i < n + 1; i++) {
		A[i] = -1 * A[i];
	}

	return;
}

int main() {
	int N;
	cin >> N;

	int T = N;
	int buf[10][10] = { 100 };

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N+1; j++) {
			cin >> buf[i][j];
		}
	}
	
	
	// 정렬 
	int min = 0;
	int min_row = NULL;
	int count = 0;
	for (int j = 0; j < N; j++) {
		

		// 가장 작은 것을 아래로 가게
		for (int i = 0; i < N - j; i++) {
			if (buf[i][j] < 0) rev_buf(buf[i], N);

			if (i == 0 || min == 0) min = buf[i][j];

			if (min >= buf[i][j] && buf[i][j] != 0) {
				min = buf[i][j];
				min_row = i;
			}
		}

		swap(buf[min_row], buf[N - j - 1], N);

		// 작은 수로 위에 수를 0이 되게 빼기
		for (int i = 0; i < N - 1 - j;i++) {
			sub(buf[N - 1 - j], buf[i], N, j);
		}

	}


	// 결과 계산하기 
	int result[10] = { 0 };
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < i; j++) {
			buf[i][N] = buf[i][N] - buf[i][N - 1 - j] * result[N - 1 - j];
		}
		result[N - 1 - i] = buf[i][N] / buf[i][N - 1 - i];
	}

	for (int i = 0; i < N; i++) {
		cout << result[i]<< " ";
	}
	cout << endl;

	return 0;
}