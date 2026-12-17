#include <iostream>
using namespace std;

int buf[32][2] = { 0 };

void pre(int parent) {
	if (parent == -1) return;

	cout << (char)(parent + 65);
	pre(buf[parent][0]);
	pre(buf[parent][1]);
}

void inorder(int parent) {
	if (parent == -1) return;
	
	inorder(buf[parent][0]);
	cout << (char)(parent + 65);
	inorder(buf[parent][1]);
}

void post(int parent) {
	if (parent == -1) return;

	post(buf[parent][0]);
	post(buf[parent][1]);
	cout << (char)(parent + 65);
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		char x, y, z;
		cin >> x >> y >> z;

		buf[x - 'A'][0] = (y == '.') ? -1 : y - 'A';
		buf[x - 'A'][1] = (z == '.') ? -1 : z - 'A';
	}

	pre(0);
	cout << "\n";
	inorder(0);
	cout << "\n";
	post(0);
	

	return 0;
}