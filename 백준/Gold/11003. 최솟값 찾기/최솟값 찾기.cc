#include <iostream>
#include <deque>
using namespace std;
typedef pair<int, int> Node;


int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int N, L;
	cin >> N >> L;
	deque<Node> d;

	for (int i = 0; i < N; i++) {
		int now;
		cin >> now;

		while (d.size() && d.back().first > now) {
			d.pop_back();
		}

		d.push_back(Node(now, i));

		if (d.front().second <= i - L) {
			d.pop_front();
		}
		cout << d.front().first << " ";
	}



	return 0;
}