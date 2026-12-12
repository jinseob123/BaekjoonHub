#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;


bool cmp(const pair<string, int>& a, const pair<string, int>& b) {
	if (a.second != b.second) {
		return a.second > b.second;
	}

	if (a.first.length() != b.first.length()) {
		return a.first.length() > b.first.length();
	}

	return a.first < b.first;
}

int main() {
	int N, M;
	cin >> N >> M;

	unordered_map<string, int> us;
	string input;
	for (int i = 0; i < N; i++) {
		cin >> input;
		if ((int)input.length() < M) continue;
		us[input]++;
	}

	vector<pair<string, int>> words(us.begin(), us.end());

	sort(words.begin(), words.end(), cmp);
	
	for (const auto& w : words) {
		cout << w.first << "\n";
	}

	return 0;
}