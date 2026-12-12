#include <iostream>
using namespace std;

string stra(const int num,string stri ) {
	string str;

	for (int k = 0;; k++) {
		if (k == stri.size()) break;
		for (int i = 0; i < num; i++) {
			str = str + stri[k];
			
		}
		
	}
	return str;
}

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int count;
	cin >> count;
	string* q = new string[count];

	for (int i = 0; i < count; i++) {
		int num;
		string stri;
		cin >> num >> stri;
		q[i] = stra(num, stri);
	}

	for (int i = 0; i < count; i++) {
		cout << q[i] <<"\n";
		
	}
	
}
