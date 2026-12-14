#include <iostream>
#include <vector>
using namespace std;

int N, M;
vector<int> v;

void prob(int start) {
	if (v.size() == M) {
		for (int x : v) {
			cout << x << " ";
		}
		cout << "\n";
		return;
	}

	for (int i = start; i <= N; i++) {
		v.push_back(i);
		prob(i);
		v.pop_back();
	}
}

int main() {
	cin >> N >> M;
	prob(1);

	return 0;
}