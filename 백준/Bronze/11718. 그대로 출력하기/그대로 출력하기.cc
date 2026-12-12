#include <iostream>
#include <cstdio>
using namespace std;

int main() {
	static char buf[100001];

	while (fgets(buf, sizeof(buf), stdin) != NULL) {
		cout << buf;
	}

	return 0;
}