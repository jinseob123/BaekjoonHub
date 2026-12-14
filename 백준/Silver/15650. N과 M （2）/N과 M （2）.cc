#include <iostream>
#include <vector>
using namespace std;

int N, M;
vector<int> current;

void prob(int start) {
	if (M == current.size()) {
		for (int x : current) cout << x << " ";

		cout << "\n";
		return;
	}

	for (int x = start; x <= N; x++) {
		current.push_back(x);
		prob(x + 1);
		current.pop_back();
	}
}

int main() {
	cin >> N >> M;
	prob(1);



	return 0;
}