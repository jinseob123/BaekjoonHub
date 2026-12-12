#include <iostream>
using namespace std;

// 3 아니면 5로만 배달 할 수 있고 적은 개수로 배달한다.
// 정확히 배달 불가능하면 -1을 출력한다.

int main() {
	int N;
	cin >> N;
	int result = 0;
	// 5로 모두 배달 가능한 경우
	if (N % 5 == 0) {
		result = N / 5;
	}
	else {
		// 5와 3으로 배달 가능한 경우
		if ((N % 5) % 3 == 0) {
			result = N / 5;
			result += (N % 5) / 3;
		}
		else if (N > 5 && ((N % 5) + 5 ) % 3 == 0) {
			result = (N / 5) - 1;
			result += ((N % 5) + 5) / 3;
		}
		else if (N > 10 && ((N % 5) + 10) % 3 == 0) {
			result = (N / 5) - 2;
			result += ((N % 5) + 10) / 3;
		}
		// 정확히 배달 불가능한 경우 
		else result = -1;
		
	}
	cout << result;
	return 0;
}