#include <iostream>
#include <string>
#include <stack>
#include <queue>
using namespace std;

int main()
{   
	cin.tie(NULL);

	int i;
	int q;
	string num;
	int sum = 0;

	stack<int> B;
	queue<int> A;
	cin >> i;
	
	for (int j = 0; j < i; j++) {
		int num;
		cin >> num;
		A.push(num);
	}
	//5 4 1 3 2
	int z = 1;
	// 스택말고 이거는 순차적이면 해결가능아닌감?
	for (int j = 0; j < i;j++ ) {
		if (A.empty() == true) break;

		if (z == A.front()){
			A.pop();
			z++;
		} 
		else {
			if (B.empty() == true) {
				B.push(A.front());
				A.pop();

			}
			else {
				if (B.top() == z) {
					B.pop();
					z++;
				}
				else if (B.top() < A.front()) {
					cout << "Sad";
					return 0;
				}
				else {
					B.push(A.front());
					A.pop();

				}
			}
		}

	}
	cout << "Nice";
	return 0;
}
