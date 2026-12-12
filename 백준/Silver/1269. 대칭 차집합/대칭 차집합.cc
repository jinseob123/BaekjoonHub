#include <iostream>
#include <unordered_set>
using namespace std;

unordered_set<int> A[200001];
unordered_set<int> B[200001];

int main() {
	// 자연수를 원소로 갖는 공집합이 아닌 두 집합 A B가 있다.
	// 이 때, 두 집합의 대칭 차집합의 원소의 개수를 출력하는 프로그램을 작성하시오.
	// 합집합 - 교집합 

	int a, b;
	cin >> a >> b;


	for (int i = 0; i < a; i++) {
		int num;
		cin >> num;
		A->insert(num);
	}


	int sum = 0;
	for (int i = 0; i < b; i++) {
		int num;
		cin >> num;
		B->insert(num);
	
		//있다면 
		if (A->find(num) != A->end()) {
			sum++;
		}
	}

	cout << a + b - 2 * sum;


	return 0;
}