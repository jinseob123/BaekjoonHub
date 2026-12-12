#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int map[26][26] = { 0 };
bool visit[26][26] = { false };

struct xy {
	int y;
	int x;
};

int main() {
	int N;
	cin >> N;

	char c[26];

	for (int i = 0; i < N; i++) {
		cin >> c;
		for (int j = 0; j < N; j++) {
			int n = c[j] - '0';

			map[i][j] = n;
		}
	}

	int d = 0;
	vector<int> v;

	for (int i = 0; i < N;i++) {
		for (int j = 0; j < N; j++) {
			// 방문하지 않은경우에 && 1
			int result = 0;

			if (!visit[i][j] && map[i][j] == 1) {

				queue<xy> q;
				visit[i][j] = true;
				q.push({ i, j });
				result++;

				while (!q.empty()) {
					int temp_y = q.front().y;
					int temp_x = q.front().x;
					q.pop();

					
					if (temp_y + 1 < N && !visit[temp_y + 1][temp_x] && map[temp_y + 1][temp_x] == 1) {
						visit[temp_y + 1][temp_x] = true;
						q.push({ temp_y + 1, temp_x });
						result++;
					}

					if (temp_y - 1 << N >= 0 && !visit[temp_y - 1][temp_x] && map[temp_y - 1][temp_x] == 1) {
						visit[temp_y - 1][temp_x] = true;
						q.push({ temp_y - 1, temp_x });
						result++;
					}

					if (temp_x + 1 < N && !visit[temp_y][temp_x + 1] && map[temp_y][temp_x + 1] == 1) {
						visit[temp_y][temp_x + 1] = true;
						q.push({ temp_y, temp_x + 1 });
						result++;
					}

					if (temp_x - 1 >= 0 && !visit[temp_y][temp_x - 1] && map[temp_y][temp_x - 1] == 1) {
						visit[temp_y][temp_x - 1] = true;
						q.push({ temp_y, temp_x - 1 });
						result++;
					}


				}

				v.push_back(result);

			}


		}
	}

	sort(v.begin(), v.end());
	cout << v.size() << "\n";
	for (int i = 0; i < v.size(); i++) {
		cout << v[i] << "\n";
	}


	return 0;
}