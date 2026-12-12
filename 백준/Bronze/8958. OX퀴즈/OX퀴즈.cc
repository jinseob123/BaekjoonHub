#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	
	int num;
	string str;
	cin >> num;
	
	for (int i = 0; i < num; i++) {
		
		cin >> str;

		int sum = 0;
		int score = 1;

		for (int i = 0;i<str.size(); i++) {
			if (str[i] == 'O') {
				sum = sum + score;
				score++;
			}
			else {
				score = 1;
			}

		}

		cout << sum<<"\n";
	}
}
