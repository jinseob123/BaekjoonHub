#include <iostream>
using namespace std;

int main() {
	char buf[1000001] = { '\0' };
	int N;
	int last = 0;

	cin >> buf >> N;
	
	// last 정하기
	for (last; buf[last] != '\0'; last++);
	
	int result = 0;
	for (int i = 0; i < last; i++) {
		// 입력이 숫자인 경우
		int cur;

		if (buf[last - i- 1] >= 48 && buf[last - i - 1] <= 57) cur = buf[last - i - 1] - 48;
		else cur = buf[last - i - 1] - 55;
		// 대문자인 경우
		
		for (int j = 0; j < i; j++) {
			cur *= N;
		}
		result += cur;

	}

	cout << result;
	return 0;
}