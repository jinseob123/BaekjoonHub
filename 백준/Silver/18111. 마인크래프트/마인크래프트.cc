#include <iostream>
using namespace std;

// 블록 제거는 2초
// 블록 추가는 1초

int buf[501][501] = { -1 };

int p_18111(int N, int M, int x) {
	int time = 0;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			if (buf[i][j] > x) time += 2 * (buf[i][j] - x);
			else if (buf[i][j] < x) time += (x - buf[i][j]);
		}
	}
	
	return time;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int N, M;
	long long B;

	cin >> N >> M >> B;

	long long sum = B;
	int min = 501;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			int num;
			cin >> num;
			buf[i][j] = num;
			sum += num;
			if (num < min) min = num;
		}
	}

	// max로 가능한 값부터 최소로 가능한 값까지 다 해봐야하는 듯?
	int max = sum / (N * M);
	int min_time = p_18111(N, M, min);
	int h = min;

	// max ~ min 까지 다 해보고 가장 적은 값으로
	for (int i = min + 1; i <= max; i++) {

		int cur_time = p_18111(N, M, i);
		if (cur_time <= min_time) {
			min_time = cur_time;
			h = i;
		}
	}

	cout << min_time <<" "<< h;
	return 0;
}