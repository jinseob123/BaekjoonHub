#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

//1 2 3 3 4
//5 
// 13
// 22


int main() {
	int N;
	cin >> N;
	vector<int> arr(N);

	for (int i = 0; i < N; i++) {
		int input;
		cin >> input;
		arr[i] = input;
	}

	sort(arr.begin(), arr.end());

	int result = 0;

	for (int i = 0; i < N; i++) {
		result = result + (arr[i] * (N - i));

	}
	
	cout << result;

	return 0;
}