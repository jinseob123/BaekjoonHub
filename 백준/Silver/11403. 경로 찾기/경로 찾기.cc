#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int buf[101][101] = { 0 };
bool visit[101][101] = { false };

int main() {
	int n;
	cin >> n;

	vector<int> v[101];
	int x;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> x;
			if (x == 1) {
				v[i].push_back(j);
			}
		}
	}
	
	for (int i = 0; i < n; i++) {
		queue<int> q;
		q.push(i);

		while (!q.empty()) {
			int x = q.front();
			int size = v[x].size();
			q.pop();

			for (int j = 0; j < size; j++) {
				
				if (!visit[i][v[x][j]]) {
					visit[i][v[x][j]] = true;
					q.push(v[x][j]);
				}
			}


		}

	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (visit[i][j] == false) cout << 0;
			else cout << 1;

			cout << " ";
		}
		cout << "\n";
	}


	return 0;
}