#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int map[101][101];
bool visit[101][101] = { false };

struct xy
{
	int y;
	int x;
};

int main() {
	int N, M;
	cin >> N >> M;
	char buf[101];

	for (int i = 0; i < N;i++) {
		cin >> buf;
		for (int j = 0; j < M; j++) {
			map[i][j] = buf[j] - '0';
		}
	}

	queue<xy> q;
	q.push({ 0, 0 });

	int result = 1;

	while (!q.empty()) {
		int size = q.size();
		for (int i = 0; i < size; i++) {
			int temp_y = q.front().y;
			int temp_x = q.front().x;
			q.pop();

			if (temp_y == N - 1 && temp_x == M - 1) {
				cout << result;
				return 0;
			}

			if (temp_y + 1 < N && map[temp_y + 1][temp_x] != 0 && !visit[temp_y + 1][temp_x]) {
				q.push({ temp_y + 1, temp_x });
				visit[temp_y + 1][temp_x] = true;
			}

			if (temp_y - 1 >= 0 && map[temp_y - 1][temp_x] != 0 && !visit[temp_y - 1][temp_x]) {
				q.push({ temp_y - 1, temp_x });
				visit[temp_y - 1][temp_x] = true;
			}

			if (temp_x + 1 < M && map[temp_y][temp_x + 1] != 0 && !visit[temp_y][temp_x + 1]) {
				q.push({ temp_y, temp_x + 1 });
				visit[temp_y][temp_x + 1] = true;
			}
			
			if (temp_x - 1 >= 0 && map[temp_y][temp_x - 1] != 0 && !visit[temp_y][temp_x - 1]) {
				q.push({ temp_y, temp_x - 1 });
				visit[temp_y][temp_x - 1] = true;
			}
		}
		result++;

	}
	



	return 0;
}