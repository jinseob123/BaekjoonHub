#include <iostream>
#include <vector>
using namespace std;

char buf[1000001];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N, M;
	cin >> N >> M;

	vector<int> v;

	cin >> buf;
	int sum = 0;
	for (int i = 0; i < M - 2;i++) {

		int sum = 0;
		
		if (buf[i] == 'I' && buf[i + 1] == 'O' && buf[i+2] == 'I') {
			sum++;
			i++;
			i++;
			while(buf[i + 1] == 'O' && buf[i + 2] == 'I') {
				sum++;
				i++;
				i++;
			}

			v.push_back(sum);

		}

	}

	int result = 0;
	for (int i = 0; i < v.size(); i++) {
		if (v[i] + 1 - N > 0) result += v[i] + 1 - N;
	}

	cout << result;

	return 0;
}