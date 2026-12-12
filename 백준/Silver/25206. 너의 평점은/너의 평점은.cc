#include <iostream>
using namespace std;

int main() {
	char temp[128];
	float num;
	char buf[3];
	float result = 0;
	float d = 0;

	for (int i = 0; i < 20; i++) {
		cin >> temp >> num >> buf;

		if (buf[0] == 'A' && buf[1] == '+')		 { result += num * 4.5; d += num; }
		else if (buf[0] == 'A' && buf[1] == '0') { result += num * 4.0; d += num; }
		else if (buf[0] == 'B' && buf[1] == '+') { result += num * 3.5; d += num; }
		else if (buf[0] == 'B' && buf[1] == '0') { result += num * 3.0; d += num; }
		else if (buf[0] == 'C' && buf[1] == '+') { result += num * 2.5; d += num; }
		else if (buf[0] == 'C' && buf[1] == '0') { result += num * 2.0; d += num; }
		else if (buf[0] == 'D' && buf[1] == '+') { result += num * 1.5; d += num; }
		else if (buf[0] == 'D' && buf[1] == '0') { result += num * 1.0; d += num; }
		else if (buf[0] == 'F') { result += num * 0; d += num; }
	}

	cout << result / d;

	return 0;
}