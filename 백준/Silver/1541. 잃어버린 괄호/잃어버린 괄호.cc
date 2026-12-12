#include <iostream>
#include <vector>
using namespace std;

int main() {
	char input[51];
	cin >> input;

	int result = 0;
	int num = 0;
	int m = 0;
	int sign_bit = 1; // 1은 플러스 -1은 마이너스 

	// 부호가 플러스면 그냥 더하고
	// 마이너스면 더하다가 다시 마이너스가 나오면 빼고 ㅇㅇ 
	for (int i = 0;;i++) {


		// 숫자 처리 ㅇㅇ
		while (input[i] - '0' >= 0 && input[i] - '0' <= 9 && input[i] != '\n') {
			if (input[i] - '0' != 0 || num != 0) num *= 10;
			num += input[i] - '0';
			i++;
		}
		
		
		result = result + (sign_bit * num);
		// 부호 처리 
		if (input[i] == '-') sign_bit = -1;

		if (input[i] == '\0') break;
		num = 0;
	}

	cout << result;

	return 0;
}