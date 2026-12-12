#include <iostream>
#include <queue>
using namespace std;

bool visit[1000001] = { false };
int map[1000001] = { 0 };

// 1 = _, 2 = #

int main() {
	int N, K;
	cin >> N >> K;

	for (int i = 0; i < N; i++) {
		char temp;
		cin >> temp;

		if (temp == '_') {
			map[i] = 1;
		}
		else {
			map[i] = 2;
		}
	}

	queue<int> q;
	q.push(0);

	bool flag = false;

	while (!q.empty()) {
		int size = q.size();
		int x = q.front();
		q.pop();

		if (x == N - 1) {
			flag = true;
			break;
		}

		for (int i = 0; i < size; i++) {
			//1 or k

			if (x + 1 < N && !visit[x + 1] && map[x + 1] == 1) {
				q.push(x + 1);
				visit[x + 1] = true;
			}

			if (x + K < N && !visit[x + K] && map[x + K] == 1) {
				q.push(x + K);
				visit[x + K] = true;
			}

		}


	}

	if (flag) cout << "YES";
	else cout << "NO";


	return 0;
}