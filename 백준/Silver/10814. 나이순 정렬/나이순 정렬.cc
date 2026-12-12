#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct member {
	int age;
	char name[101];
};

int main() {
	int N;
	cin >> N;
	vector<member> mem(N);
	for (int i = 0; i < N; i++) {
		cin >> mem[i].age >> mem[i].name;
	}
	
	stable_sort(mem.begin(), mem.end(), [](const member& a, const member& b) {
		return a.age < b.age;
		});

	for (int i = 0; i < N; i++) {
		cout << mem[i].age << " " << mem[i].name << endl;
	}


	return 0;
}