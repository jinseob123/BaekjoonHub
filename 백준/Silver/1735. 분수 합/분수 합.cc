#include <iostream>
#include <string>
using namespace std;

int qw(int a, int b) {
	if (a == b) return a;
	if (a == 0) return b;
	if (b == 0) return a;

	return qw(b, a % b); // GCD를 구하는 올바른 유클리드 호제법
}


int main() {
	int A, B;
	int C, D;

	cin >> A >> B;
	cin >> C >> D;

	int X = A * D + C * B;
	int Y = B * D;
	int U = qw(X, Y);

	X = X / U;
	Y = Y / U;

	cout << X <<" "<< Y;

}



