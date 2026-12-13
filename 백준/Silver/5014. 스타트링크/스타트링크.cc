#include <iostream>
#include <queue>
using namespace std;

bool visit[1000009] = { false };

int main() {
	// F: 건물 높이
	int F;
	// S: 시작 층 G: 도착 층
	int S, G;
	// U: 올라갈 수 있는 층 D: 내려갈 수 있는 층
	int U, D;
	cin >> F >> S >> G >> U >> D;

	queue<int> q;
	q.push(S);
	visit[S] = true;
	bool flag = false;
	
	int result = 0;
	
	while (!q.empty() && !flag) {
		int size = q.size();
		
		result++;

		for (int i = 0; i < size; i++) {
			int x = q.front();
			q.pop();

			if (x == G) {
				flag = true;
				break;
			}

			if (x + U <= F && !visit[x + U]) {
				q.push(x + U);
				visit[x + U] = true;
			}
			
			if (x - D > 0 && !visit[x - D]) {
				q.push(x - D);
				visit[x - D] = true;
			}
		}

	}

	if (flag) cout << result - 1;
	else cout << "use the stairs";


	return 0;
}