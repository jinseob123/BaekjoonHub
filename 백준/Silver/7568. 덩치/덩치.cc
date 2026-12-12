#include <iostream>
using namespace std;
// 덩치 구하기



int main() {
	int N;
	int x = 0;	// 몸무게
	int y = 1;	// 키
	cin >> N;
	int* arr = new int [N* 2];
	
	for (int i = 0; i < N; i++) {
		cin >> arr[i * 2 + x] >> arr[i * 2 + y];
	}
	for (int i = 0; i < N; i++) {
		int result = 1;
		// i는 target j는 전체 
		for (int j = 0; j < N; j++) {
			if (arr[i * 2 + x] < arr[j * 2 + x] && arr[i * 2 + y] < arr[j * 2 + y]) result++;
		}
		cout << result << " ";
	}
	
	return 0;
}