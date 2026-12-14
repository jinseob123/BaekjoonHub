#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N, M;
int visit[10] = { false };
vector<int> v;
vector<int> u;

void prob() {
	if (u.size() == M) {
		for (int x : u) {
			cout << x << " ";
		}
		cout << "\n";
		return;
	}

	for (int i = 0; i < N; i++) {
		if (!visit[i]) {
			u.push_back(v[i]);
			visit[i] = true;
			prob();
			visit[i] = false;
			u.pop_back();
		}
	
	}

}


int main() {
	cin >> N >> M;
	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;
		v.push_back(x);
	}

	sort(v.begin(), v.end());

	prob();

	return 0;
}