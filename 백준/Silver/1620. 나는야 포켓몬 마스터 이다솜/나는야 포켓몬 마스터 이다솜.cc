#include <iostream>
#include <string>
#include <map>
#include <cctype>
using namespace std;

void P_1620() {
	int N;
	int M;
	cin >> N >> M;
	
	string* buf = new string[N];
	map<string, int> m;

	// 입력 
	for (int i = 0; i < N; i++) {
		string name;
		cin >> name;
		
		buf[i] = name;
		m.insert({ name, i });
	
	}

	
	// 출력 
	for (int i = 0; i < M; i++) {
		string input;
		cin >> input;

		// 숫자인 경우 
		if (isdigit(input[0])) {
			int A = stoi(input);
			cout << buf[A - 1]<< "\n";
		}
		// 문자인 경우 
		else {
			cout << m[input] + 1 << "\n";
		}
	}

	return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	P_1620();

	return 0;
}