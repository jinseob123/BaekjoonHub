#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	int N;
	cin >> N;

	vector<int> buf;

	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;
		buf.push_back(x);
	}

	sort(buf.begin(), buf.end());

	cout << buf[0] * buf[buf.size() - 1];


	return 0;
}