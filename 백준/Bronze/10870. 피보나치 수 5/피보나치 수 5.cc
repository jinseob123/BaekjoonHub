#include <iostream>
using namespace std;

int p_10870(int n, int a, int b) {
	if (n == 0) return a;
	return p_10870(n - 1, a + b, a);

}

int main() {
	int n;
	cin >> n;
	cout << p_10870(n, 0, 1);
	return 0;
}