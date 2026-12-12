#include <iostream>
using namespace std;

int main() {
	int S, P;
	cin >> S >> P;

	char buf[1000001];
	cin >> buf;

	int A, C, G, T;
	cin >> A >> C >> G >> T;

	int a = 0, c = 0, g = 0, t = 0;

	for (int i = 0; i < P; i++) {
		if (buf[i] == 'A') a++;
		else if (buf[i] == 'C') c++;
		else if (buf[i] == 'G') g++;
		else if (buf[i] == 'T') t++;
	}

	int cnt = 0;
	int start = 0;
	for (int i = P; i <= S; i++) {
		if (a >= A && c >= C && g >= G && t >= T) cnt++;

		if (buf[start] == 'A') a--;
		else if (buf[start] == 'C') c--;
		else if (buf[start] == 'G') g--;
		else if (buf[start] == 'T') t--;

		start++;

		if (buf[i] == 'A') a++;
		else if (buf[i] == 'C') c++;
		else if (buf[i] == 'G') g++;
		else if (buf[i] == 'T') t++;

	}

	cout << cnt;

	return 0;
}