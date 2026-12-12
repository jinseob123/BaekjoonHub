#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;



int main() {
	int N;
	double mean = 0; // 평균
	int median = 0; // 중앙값
	int mode = 0; // 최빈값
	int range = 0; // 범위 최대 - 최소

	vector<int> v; 
	
	cin >> N;
	
	for (int i = 0; i < N; i++) {
		int q;
		cin >> q;
		v.push_back(q);
		
		mean += v[i];
	}

	map<int, int> freq;
	
	for (int x : v) freq[x]++;

	mode = v[0];
	int max_freq = 0;
	int p_max_freq = 0;
	for (auto const& kv : freq) {
		int val = kv.first;    // 키(데이터 값)
		int count = kv.second; // 값(빈도수)

		if (count > max_freq) {
			max_freq = count;
			mode = val;
		}
	}

	vector<int> c;
	for (auto const& kv : freq) {
		if (kv.second == max_freq) {
			c.push_back(kv.first);
		}
	}

	sort(v.begin(), v.end());

	if (mean > 0) {
		cout << (int)((mean / N) + 0.5) << "\n";
	}
	else if (mean == 0) cout << 0 << "\n";
	else {
		cout << (int)((mean / N) - 0.5) << "\n";
	}

	cout << v[(N - 1) / 2] << "\n";
	sort(c.begin(), c.end()); // 오름차순 정렬
	if (c.size() > 1) cout << c[1] << endl; // 두 번째로 작은 값
	else cout << c[0] << endl; // 유일한 최빈값
	cout << v[N-1] - v[0] << "\n";

	return 0;
}

