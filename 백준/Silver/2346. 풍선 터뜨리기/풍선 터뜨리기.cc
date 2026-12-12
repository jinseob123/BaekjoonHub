#include <iostream>
#include <deque>
#include <vector>
using namespace std;

struct Node {
	int key;
	int value;
};

int main() {
	int N;
	cin >> N;
	deque<Node>d;

	for (int i = 0; i < N; i++) {
		Node x;
		int value;
		cin >> value;
		x.key = i + 1;
		x.value = value;
		d.push_back(x);
	}

	cout << d.front().key << " ";
	int v = d.front().value;
	d.pop_front();

	for (int i = 0; i < N - 1; i++) {
		Node x;

		// 양수인 경우에
		if (v > 0) {
			while (v > 1) {
				x = d.front();
				d.pop_front();
				d.push_back(x);
				v--;
			}
			v = d.front().value;
			cout << d.front().key << " ";
			d.pop_front();
		}
		else {
			v = v * -1;
			while (v > 1) {
				x = d.back();
				d.pop_back();
				d.push_front(x);
				v--;
			}
			v = d.back().value;
			cout << d.back().key << " ";
			d.pop_back();
		}

	}

	return 0;
}