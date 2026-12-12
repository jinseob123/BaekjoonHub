#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int main() {
	char buf[64];
	int N;
	scanf("%d", &N);
	for (int i = 0; i < N; i++) {
		scanf("%s", buf);
		int sum = 0;
		int result = 1;
		
		for (int j = 0; j < 64; j++) {
			if (buf[j] == '\0' || buf[j] == '\n') break;
			if (buf[j] == '(') sum++;
			else if (buf[j] == ')') sum--;

			if (sum < 0) {
				result = 0; break;
			}
		}
		if (sum == 0 && result == 1) cout << "YES" << "\n";
		else cout << "NO" << "\n";

		
		fgets(buf, 64, stdin);
	}

	return 0;
}