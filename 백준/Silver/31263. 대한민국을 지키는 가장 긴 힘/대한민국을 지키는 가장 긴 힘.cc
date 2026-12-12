#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
	int N;
	string s;
	cin >> N >> s;

	const int INF = 1e9;

	vector<int> dp(N + 1, INF);
	dp[0] = 0;

	for (int i = 0; i < N; i++) {
		if (dp[i] == INF || s[i] == '0') continue;

		int num = 0;
		for (int len = 1; len <= 3 && i + len <= N; len++) {
			num = num * 10 + (s[i + len - 1] - '0');
			if (num >= 1 && num <= 641) {
				dp[i + len] = min(dp[i + len], dp[i] + 1);
			}
		}
	}

	cout << dp[N] << '\n';
	return 0; 
}