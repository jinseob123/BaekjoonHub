#include <iostream>
#include <string>
using namespace std;

int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	string A, B, C;

	int _A, _B, _C;

	cin >> A >> B >> C;
	_A = stoi(A);
	_B = stoi(B);
	_C = stoi(C);

	cout << _A + _B - _C<<"\n";
	cout << stoi(A + B) - _C;

}
