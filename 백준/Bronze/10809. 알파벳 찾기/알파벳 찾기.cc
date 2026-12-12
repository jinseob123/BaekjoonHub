#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	std::cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	
	string str;
	int arr[26];
	std::fill_n(arr, 26, -1);


	std::cin >> str;
	for (int i = 0; i < str.size(); i++) {
		if (arr[str[i] - 'a'] == -1) arr[str[i] - 'a'] = i;
	}
	
	for (int i = 0; i < 25; i++) cout << arr[i]<<" ";
	cout << arr[25];
}
