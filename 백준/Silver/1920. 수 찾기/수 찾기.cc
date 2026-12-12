#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	int N;
	int M;
	cin >> N;
	vector <int> A(N);
	for (int i = 0; i < N; i++) cin >> A[i];

	sort(A.begin(), A.end(), [](const int& a, const int& b) {
		return a < b;
		});

	cin >> M;
	vector <int> B(M);
	for (int i = 0; i < M; i++) cin >> B[i];

	for (int i = 0; i < M; i++) {
		bool exists = binary_search(A.begin(), A.end(), B[i], [](const int& a, const int& b) {
			return a < b;
		});
		cout << exists << "\n";
	}


	return 0;
}