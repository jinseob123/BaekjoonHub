#include <iostream>
using namespace std;

int main() {
	int N;
	int i = 0;
	bool a[20];
	
	cin >> N;
	
	int e = N;
	while (N != 1) {
		if (N % 2 == 0) a[i] = 0; // N이 짝수인 경우
		else			a[i] = 1; // N이 홀수인 경우
		
		i++;
		N /= 2;
	}
	int result = 0;
	for (int j = i; j > 0; j--) {
		if (a[j - 1] == 1) {
			// 홀수인 경우
			result += 1;
		}
		result *= 2;
	}
	if(result == 0)	cout << e;
	else			cout << result;

	return 0;
}