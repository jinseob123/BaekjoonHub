#include <iostream> 
using namespace std;

int buf[100001];
int rsum[100001];  // => ======
int lsum[100001];  //    ======	<=

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		buf[i] = num;
	}

	rsum[0] = buf[0];
	lsum[0] = buf[n - 1];

	for (int i = 1; i < n; i++) {
		rsum[i] = rsum[i - 1] + buf[i];
		lsum[i] = lsum[i - 1] + buf[n - 1 - i];
	}

	// 벌 벌 꿀
	int max = 0;
	for (int i = 1; i < n - 1; i++) {
		if (max < 2 * rsum[n - 1] - (buf[i] + rsum[i] + rsum[0])) {
			max = 2 * rsum[n - 1] - (buf[i] + rsum[i] + rsum[0]);
		}
	}

	// 벌 꿀 벌 
	for (int i = 1; i < n - 1; i++) {
		if (max < (rsum[i] + lsum[n - 1 - i]) - (rsum[0] + lsum[0])) {
			max = (rsum[i] + lsum[n - 1 - i]) - (rsum[0] + lsum[0]);
		}
	}

	// 꿀 벌 벌 
	for (int i = 1; i < n - 1; i++) {
		if (max < 2 * lsum[n - 1] - (buf[n - 1 - i] + lsum[i] + lsum[0])) {
			max = 2 * lsum[n - 1] - (buf[n - 1 - i] + lsum[i] + lsum[0]);
		}
	}

	cout << max;



	return 0;
}