#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct buzy {
	int end;
	int start;

	bool operator< (const buzy& o) const {
		if (end != o.end) return end < o.end;
		return start < o.start;
	}
};

int main() {
	int N;
	cin >> N;

	vector<buzy> v;
	for (int i = 0; i < N; i++) {
		int s, e;
		cin >> s >> e;

		v.push_back({ e, s });
	}
	sort(v.begin(), v.end());

	int result = 0;
	int end = 0;

	for (int i = 0; i < N; i++) {
		if (end <= v[i].start) {
			result++;
			end = v[i].end;
		}
	}

	cout << result;

	return 0;
}