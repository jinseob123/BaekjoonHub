#include <iostream>
#include <queue>
using namespace std;

int buf[601][601];
bool visit[601][601] = { false };

struct xy {
	int y;
	int x;
};

int main() {
	int N, M;
	cin >> N >> M;

	// O = 0
	// P = 1
	// X = 2
	// I = start

	int s_row = 0;
	int s_col = 0;

	for (int i = 0; i < N; i++) {
		string row;
		cin >> row;

		for (int j = 0; j < M; j++) {
			if (row[j] == 'O') buf[i][j] = 0;
			else if(row[j] == 'P') buf[i][j] = 1;
			else if(row[j] == 'X') buf[i][j] = 2;
			else if (row[j] == 'I') {
				s_row = i;
				s_col = j;
			}

		}

	}



	queue<xy> q;
	q.push({ s_row, s_col });
	int end = q.size();

	int result = 0;

	while (end) {

		for (int i = 0; i < end; i++) {
			xy temp = q.front();
			q.pop();

			if (visit[temp.y][temp.x] == false) {
				if (buf[temp.y][temp.x] == 1) {
					visit[temp.y][temp.x] = true;
					result++;
				}
				else {
					visit[temp.y][temp.x] = true;
				}

				
				if (temp.x + 1 < M && visit[temp.y][temp.x + 1] == false && buf[temp.y][temp.x + 1] != 2) {
					q.push({ temp.y, temp.x + 1 });
				}

				if (temp.x > 0 && visit[temp.y][temp.x - 1] == false && buf[temp.y][temp.x - 1] != 2) {
					q.push({ temp.y, temp.x - 1 });
				}

				if (temp.y + 1 < N && visit[temp.y + 1][temp.x] == false && buf[temp.y + 1][temp.x] != 2) {
					q.push({ temp.y + 1, temp.x });
				}

				if (temp.y > 0 && visit[temp.y - 1][temp.x] == false && buf[temp.y - 1][temp.x] != 2) {
					q.push({ temp.y - 1, temp.x });
				}
			}


		}	

		end = q.size();
	}

	if (result > 0) cout << result;
	else cout << "TT";


	return 0;
}