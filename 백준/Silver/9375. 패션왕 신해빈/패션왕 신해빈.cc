#include <iostream>
#include <map>
#include <string>
using namespace std;

int print_num(int n) {
	map<string, int> buf;
	string name1, name2;

	for (int i = 0; i < n; i++) {
		cin >> name1 >> name2;
		// 찾지 못했을 경우
		if (buf.find(name2) == buf.end()) {
			buf.insert({ name2, 1 });
		}
		// 찾은 경우
		else {
			buf.at(name2) = buf.at(name2) + 1;
		}
	}
	int result = 1;
	for (auto it = buf.begin(); it != buf.end(); it++) {
		result *= it->second + 1;
	}

	return result;
}

int main() {
	std::ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int T; // 테스트 케이스
	int n; // 의상의 수

	cin >> T;

	for (int i = 0; i < T; i++) {
		cin >> n;
		cout << print_num(n) - 1 << "\n";
	}

	return 0;
}