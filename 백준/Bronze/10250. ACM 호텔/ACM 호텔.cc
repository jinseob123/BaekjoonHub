#include <iostream>
#include <string>
using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	int count;
	int H, W, N;
	cin >> count;
	
	for (int i = 0; i < count; i++) {
		cin >> H >> W >> N;
		if (N % H == 0) cout << H;
		else cout << N % H;

		if (N % H == 0) {
			if (N / H < 10) {
				cout << 0 << N / H << "\n";
			}
			else cout << N / H << "\n";
		}
		else {
			if (N / H < 9) {
				cout << 0 << (N / H)+1 << "\n";
			}
			else cout << (N / H)+1 << "\n";
		}

	}

}
