#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

void dbj_1764() {
	int N, M;
	cin >> N >> M;
	
	vector<string> d(N);
	vector<string> dbj;
	for (int i = 0; i < N; i++) {
		string name;
		cin >> name;

		d[i] = name;
	}

	sort(d.begin(), d.end());

	for (int i = 0; i < M; i++) {
		string name;
		cin >> name;

		if (binary_search(d.begin(), d.end(), name)) {
			// 듣보잡임  
			dbj.push_back(name);
		}
	}
	
	sort(dbj.begin(), dbj.end());

	cout << dbj.size() << "\n";
	for (int i = 0; i < dbj.size(); i++) {
		cout << dbj[i] << "\n";
	}

	return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	dbj_1764();

	return 0;
}