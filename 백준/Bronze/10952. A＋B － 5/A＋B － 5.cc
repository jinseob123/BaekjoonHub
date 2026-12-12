#include <iostream>
using namespace std;

int main()
{
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int a, b;

	while (cin >> a >> b, a != 0 && b != 0) {
		cout << a + b<<"\n";
	}

	return 0;
}
