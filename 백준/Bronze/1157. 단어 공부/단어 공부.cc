#include <iostream>
using namespace std;

int main() {
	char buf[1000001] = { '\0' };
	int count[26] = { 0 };
	int max = 0;
	int flag = 0; // 결과가 ? 인 경우 0
	int num;

	cin >> buf;

	for (int i = 0; buf[i] != '\0'; i++) {
		// 대문자인 경우 65-90
		if (buf[i] >= 65 && buf[i] <= 90) {
			num = buf[i] - 65;
			count[num]++;
		}
		// 소문자인 경우 97-122
		else {
			num = buf[i] - 97;
			count[num]++;
		}


		if (max == num || count[max] < count[num]) {
			max = num;
			flag = 1;
		}
		else if (count[max] == count[num]) {
			flag = 0;
		}
	}

	if (flag == 0) cout << "?";
	else cout << (char)(max + 65);


	return 0;
}