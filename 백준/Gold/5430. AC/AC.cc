#include <iostream>
#include <string>
using namespace std;

int buf[100001];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int T;
	cin >> T;

	while (T--) {
		int flag = -1; // R x = -1, R 0 = 1
		

		string p;
		cin >> p;

		int n;
		cin >> n;

		string x;
		cin >> x;

		int j = 1;
		for (int i = 0; i < n; i++) {
			int num = 0;
			while (x[j] != ',' && x[j] != ']' && j < x.size()) {
				num *= 10;
				num = num + (x[j++] - '0');
			}
			j++;
			buf[i] = num;
			
		}
		
		

		int start = 0;
		int end = n;
		for (int i = 0; i < p.size(); i++) {
			if (p[i] == 'R') {
				flag *= -1;
			}
			else {
				// 리버스가 아닌경우 
				if (flag == -1) start++;	
				else end--;
			}

		}


		if (start > end) cout << "error" << "\n";
		else if (start == end) cout << "[]" << "\n";
		else {
			// 리머스가 아닌 경우
			cout << "[";
			if (flag == -1) {
				for (int i = start; i < end - 1; i++) {
					cout << buf[i] << ",";
				}
				cout << buf[end - 1];
			}
			else {
				for (int i = end - 1; i > start; i--) {
					cout << buf[i] << ",";
				}
				cout << buf[start];
			}

			cout << "]" << "\n";
		}


	}


	return 0;
}