#include <iostream>

using namespace std;

int map[501][501];
// I, L, T, N, O
int qwe[5][4][2] =	{ 
{ {0, 0}, {1, 0}, {2, 0}, {3, 0} },
{ {0, 0}, {1, 0}, {2, 0}, {2, 1} },
{ {0, 0}, {0, 1}, {1, 0}, {1, 1} },
{ {0, 0}, {1, 0}, {1, 1}, {2, 1} },
{ {0, 0}, {0, 1}, {0, 2}, {1, 1} } 
};

class tetromino {
	int shape[4][2];

public:
	tetromino(const int(&values)[4][2]) {
		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 2; j++) {
				shape[i][j] = values[i][j];
			}
		}
	}

	int max = 0;

	// 회전 
	// 0 -1
	// 1  0
	void rotation(int matrix[2][2]) {
		int temp[4][2];

		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 2; j++) {
				temp[i][j] = (shape[i][0] * matrix[0][j]) + (shape[i][1] * matrix[1][j]);
			}
		}

		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 2; j++) {
				shape[i][j] = temp[i][j];
			}
		}
	}

	// 최댓값 계산
	void result(int N, int M) {

		for (int i = 0; i < N; i++) {
			
			for (int j = 0; j < M; j++) {
				int temp = 0;
				bool valid = true;
				
				for (const auto& cell : shape) {
					int row = i + cell[0];
					int col = j + cell[1];

					if (row < 0 || row >= N || col < 0 || col >= M) {
						valid = false;
						break;
					}

					temp += map[row][col];
				}

				if (valid && temp > max) max = temp;

			}

		}

	}
};

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, M;
	cin >> N >> M;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			int x;
			cin >> x;
			map[i][j] = x;
		}
	}

	int rotation_matrix[2][2] = { {0, -1}, {1, 0} };
	int sym_matrix[2][2] = { {1, 0}, {0, -1} };

	int ans = 0;
	// 5개의 블록에 대해서
	for (int i = 0; i < 5; i++) {
		tetromino s(qwe[i]);

		for (int j = 0; j < 2; j++) {
			s.rotation(sym_matrix);
			for (int k = 0; k < 4; k++) {
				s.rotation(rotation_matrix);
				s.result(N, M);
			}

		}
		if (ans < s.max) ans = s.max;
	}

	cout << ans;

	return 0;
}