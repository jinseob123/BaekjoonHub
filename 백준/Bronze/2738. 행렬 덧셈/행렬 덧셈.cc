#include <iostream>
using namespace std;
int ma[101][101];
int mb[101][101];


int main() {
	// N * M matrix 덧셈 구하기 
	int N, M;
	cin >> N >> M;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cin >> ma[i][j];
		}
	}

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cin >> mb[i][j];
		}
	}

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cout << ma[i][j] + mb [i][j]<<" ";
		}
		cout << "\n";
	}

	return 0;
}