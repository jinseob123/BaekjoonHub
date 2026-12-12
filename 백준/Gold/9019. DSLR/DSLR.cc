#include <iostream>
#include <queue>
#include <vector>
using namespace std;

bool visit[10001] = { false };
char pre[10001] = {};
int prei[10001];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	while (T--) {
		int prob;
		cin >> prob;
		int ans;
		cin >> ans;

		queue<int> q;
		fill(visit,visit + 10001 , false);

		q.push(prob);
		visit[prob] = true;
		
		while (!q.empty()) {
			int x = q.front();
			q.pop();

			if (x == ans) break;

			// D *2 mod 1000
			int D = (x * 2) % 10000;
			if (!visit[D]) {
				visit[D] = true;
				q.push(D);
				pre[D] = 'D';
				prei[D] = x;
			}

			// S
			int S = x - 1;
			if (x == 0) S = 9999;

			if (!visit[S]) {
				visit[S] = true;
				q.push(S);
				pre[S] = 'S';
				prei[S] = x;
			}

			// L
			int L = x % 1000;
			L *= 10;
			L += (x / 1000);
			if (!visit[L]) {
				visit[L] = true;
				q.push(L);
				pre[L] = 'L';
				prei[L] = x;
			}


			// R
			int R = x / 10;
			R += ((x % 10) * 1000);
			if (!visit[R]) {
				visit[R] = true;
				q.push(R);
				pre[R] = 'R';
				prei[R] = x;
			}

		}

		string s;
		while (prob != ans) {
			s.push_back(pre[ans]);
			ans = prei[ans];
		}
		
		for (int i = 0; i < s.size(); i++) {
			cout << s[s.size() - 1 - i];
		}

		cout << "\n";

	}

	return 0;
}