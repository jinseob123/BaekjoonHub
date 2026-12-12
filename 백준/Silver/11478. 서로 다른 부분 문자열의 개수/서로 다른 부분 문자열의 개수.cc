#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

int main() {
	string arg;
	cin >> arg;
	
	unordered_set<string> s;

	for (int i = 0; i < arg.size(); i++) {

		for (int j = i; j <= arg.size(); j++) {
			string input;


			for(int k = i; k < j; k++ )
			{
				input.push_back(arg[k]);
			}

			if (s.find(input) == s.end()) s.insert(input);


		}
		
	}

	cout << s.size() - 1;

	return 0;
}