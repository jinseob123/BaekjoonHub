#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int N;
	cin >> N;
	
	int* buf = new int[N];
	
	for (int i = 0; i < N; i++)
	{
		cin >> buf[i];
	}

	stack <int> s;
	vector<char> result;
	int cur = 1;
	int target_idx = 0;

	while (target_idx < N) {
		int target = buf[target_idx];

		// 목표값에 도달할 때까지 Push
		if (cur <= target) {
			while (cur <= target) {
				s.push(cur++);
				result.push_back('+');
				
			}
		}
		if (!s.empty() && s.top() == target) {
			s.pop();
			result.push_back('-');
			target_idx++;
		}
		else {
			cout << "NO";
			delete[] buf;
			return 0;
		}

	}

	for (char c : result) cout << c << "\n";

	delete[] buf;
	return 0;
}

