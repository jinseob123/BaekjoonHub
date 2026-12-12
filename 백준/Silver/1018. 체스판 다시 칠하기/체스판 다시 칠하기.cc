#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int get_min_paint(const vector<string>& board, int x, int y) {
	int countW = 0;

	for (int i = 0; i < 8; i++) {
		for (int j = 0; j < 8; j++) {
			if ((i + j) % 2 == 0) {
				if (board[x + i][y + j] != 'W') countW++;
			}
			else {
				if (board[x + i][y + j] != 'B') countW++;
			} 
		}
	}

	return min(countW, 64 - countW);
}

int main() {
	int N, M;
	cin >> N >> M;

	vector<string> board(N);
	for (int i = 0; i < N; i++) {
		cin >> board[i];
	}

	int min_val = 64;

	for (int i = 0; i <= N - 8; i++) {
		for (int j = 0; j <= M - 8; j++) {
			int current_res = get_min_paint(board, i, j);
			if (current_res < min_val) {
				min_val = current_res;
			}
		}
	}

	cout << min_val << "\n";
	return 0;
}