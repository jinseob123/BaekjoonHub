#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int cmp(string a, string b) {
	int result = 0;

	for (int i = 0; i < 4; i++) {
		if (a[i] != b[i]) result++;
	}
	return result;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	while (T--) {
		int N;
		cin >> N;

		int n = N;

		vector <string> v;
		if (N < 33) {
			while (n--) {
				string input;
				cin >> input;
				v.push_back(input);
			}
		}
		else {
			while (n--) {
				string input;
				cin >> input;
			}
		}

		if (N > 33) {
			cout << 0 << "\n";
		}
		else {
			int sum = 0;
			int min = 16;

			for (int i = 0; i < v.size() - 2; i++) {
				for (int j = i + 1; j < v.size() - 1; j++) {
					for (int k = j + 1; k < v.size(); k++) {
						sum += cmp(v[i], v[j]);
						sum += cmp(v[i], v[k]);
						sum += cmp(v[j], v[k]);
					
						if (sum < min) min = sum;
					
						sum = 0;
					}
				}
			}

			cout << min << "\n";

		}

	}

	return 0;

}

