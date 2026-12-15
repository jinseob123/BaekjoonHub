#include <iostream>
#include <utility>
#include <stack>
using namespace std;

pair<int, int> p[1001];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);


	int N;
	cin >> N;

	int num = 0;
	int result = 0;

	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;
		
		int max = 0;
		for (int j = 0; j <= i; j++) {
			p[i].first = x;
			
			if (p[j].first < x && p[j].second > max) {
				max = p[j].second;
			}

		}

		p[i].second = max + 1;

		if (result < max + 1) result = max + 1;
	}

	cout << result;

	return 0;
}