#include <iostream>
using namespace std;

int main() {
	int A, B;
	cin >> A >> B;

	int rA;
	rA = A % 10;
	A = A / 10;
	rA = rA * 10 + A % 10;
	A = A / 10;
	rA = rA * 10 + A % 10;

	int rB;
	rB = B % 10;
	B = B / 10;
	rB = rB * 10 + B % 10;
	B = B / 10;
	rB = rB * 10 + B % 10;

	int min = (rA < rB) ? rB : rA;

	cout << min;
	return 0;
}