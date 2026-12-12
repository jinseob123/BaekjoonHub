#include <iostream>
using namespace std;

int main() {
	int N;
	cin >> N;
	int k;
	cin >> k;
	bool *arr = new bool[N]();

	int j = 0;
	for (int i = 1; i <= N; i++) {
		int check = 0;

		while (check != k) {
			
			if (arr[j] == 0) check = check + 1;
			else j;
			if (check == k) break;
			j = (j + 1) % N;
		}
		
		arr[j] = true;
		if (i == 1) cout << "<";
		cout << j + 1;

		if (i == N) cout << ">";
		else cout << ", ";
	}

	return 0;
}