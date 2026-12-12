#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

int main() {
	// 사람들이 만난 기록이 시간 순서대로 N개 주어진다.
	// 만난 시점 이후로 무지개 댄스를 추게 된다.
	// 

	int N;
	cin >> N;
	
	unordered_set<string> chong;
	chong.insert("ChongChong");

	int result = 1;

	while (N--) {
		string arg1, arg2;

		cin >> arg1 >> arg2;

		// 총총이 버퍼에 있으면 1더하고 총총이 버퍼에 추가함 없으면 버림
		if (chong.find(arg1) != chong.end()) {
			if (chong.find(arg2) == chong.end()) {
				result++;
				chong.insert(arg2);
			}
		}
		else if (chong.find(arg2) != chong.end()) {
			if (chong.find(arg1) == chong.end()) {
				result++;
				chong.insert(arg1);
			}
		}

	}

	cout << result;

	return 0;
}