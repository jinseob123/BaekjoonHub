#include <iostream>
#include <math.h>
using namespace std;



int main() {
	// N개의 창문이 있고
	// N명의 사람이 있다.
	// N번째 사람은 N의 배수 번째 창문이 열려 있으면 닫고 닫혀 있으면 연다.
	// 열려 있는 창문의 개수를 구해라
	// 처음에 모든 창문은 닫혀있다.

	/*
	//	1 = 		염
	//	2 = 2		닫
	//	3 = 3		닫
	//	4 = 2 4 	염
	//	5 = 5		닫
	//	6 = 2 3 6	닫
	//	7 = 7 		닫
	//	8 = 2 4 8	닫
	//	9 = 3 9		염
	//	10 = 2 5 10	닫
	//	11 = 11		닫
	//	제곱수만큼 연다.
	*/

	// 45,826

	int n;
	cin >> n;

	int result = sqrt(n);

	cout << result;

	return 0;
}