#include <iostream>
#include <stack>
using namespace std;

// 3 3 1 3 1 2 2 1 1 

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	cin >> s;

	int size = 0;
	int result = 0;
	for (int i = 0; i < s.size() - 1; i++) {

		if (s[i] == '(' && s[i + 1] == ')') {
			result += size;
			i++;
		}
		else if (s[i] == '(') {
			size++;
		}
		else if (s[i] == ')') {
			size--;
			result++;
		}
	}

	result += size;

	cout << result;

	return 0;
}