#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	std::cin.tie(NULL);

	string str;
	getline(cin, str);

	int count = 1;
	for (int i = 0; i < str.size(); i++) {
		if (str[i] == ' ')count++;

	}
	if (str[0] == ' ')count--;
	if (str[str.length() - 1] == ' ') count--;

	cout << count;
}

