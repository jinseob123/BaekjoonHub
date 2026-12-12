#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int N; // 사이트 주소
	int M; // 맞춰야하는거

	cin >> N >> M;

	map<string, string> buf;

	for (int i = 0; i < N; i++) {
		string www;
		string pw;

		cin >> www >> pw;
		buf.insert({ www, pw });
	}

	for (int i = 0; i < M; i++) {
		string www; 
		cin >> www;

		cout << buf[www] << "\n";
	}

	
	return 0;
}