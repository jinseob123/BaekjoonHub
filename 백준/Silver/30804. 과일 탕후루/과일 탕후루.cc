#include <iostream> 
using namespace std;

int buf[200001][2] = { 0 };

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	cin >> N;
	int n = N;

	int index = 0;

	for (int i = 0; i < N; i++) {
		int s;
		cin >> s;


		// 초깃값  설정
		if (i == 0) {
			buf[index][0] = s;
			buf[index][1]++;
		}
		else {
			if (buf[index][0] == s) {
				buf[index][1]++;
			}
			else {
				index++;
				buf[index][0] = s;
				buf[index][1]++;
			}
		}

	}
	
	int sum = buf[0][1] + buf[1][1];
	int max = sum;
	
	for (int i = 0; i + 2 <= index; i++) {
		if (max < sum) max = sum;


		// 같은 경우 
		if (buf[i][0] == buf[i + 2][0]) {
			sum += buf[i + 2][1];
		}
		// 아닌 경우
		else {
			sum = buf[i + 1][1] + buf[i + 2][1];

		}


	}

	if (max < sum) max = sum;


	cout << max;


	return 0;
}