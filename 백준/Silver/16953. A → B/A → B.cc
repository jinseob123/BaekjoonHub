#include <iostream>
#include <queue>
using namespace std;

int main() {
	int a, b;
	cin >> a >> b;

	queue<int> q;
	q.push(a);

	int end = q.size();
	int result = 1;

	while (a != b ) {
		if (b == 0) {
			result = -1;
			break;
		}
		
		
		if (b % 10 == 1) b /= 10;
		else if (b % 2 == 0) b /= 2;
		else {
			result = -1;
			break;
		}

		result++;
	}
	
	cout << result;

	return 0;
}