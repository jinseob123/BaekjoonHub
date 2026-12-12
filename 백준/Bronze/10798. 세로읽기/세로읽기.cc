#include <iostream>
using namespace std;

int main() {
	char buf[5][30];

	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 30; j++) {
			buf[i][j] = '\0';
		}
	}

	for (int i = 0; i < 5; i++) {
		fgets(buf[i], 30, stdin);
	}

	for (int j = 0; j < 30; j++) {
		for (int i = 0; i < 5; i++) {
			if ((buf[i][j] >= 48 && buf[i][j] <= 57) || 
				(buf[i][j] >= 65 && buf[i][j] <= 90) ||
				(buf[i][j] >= 97 && buf[i][j] <= 122)) cout << buf[i][j];
		}
	}


	return 0;
}