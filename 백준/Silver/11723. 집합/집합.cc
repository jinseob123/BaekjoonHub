#include <iostream>
#include <string>
using namespace std;

class set {
private:
	bool *arr;
	int size;

public:
	set(int M) {
		size = M;
		arr = new bool[size];
		fill_n(arr, size, false);
	}

	~set() {
		if (arr != nullptr) {
			delete[] arr;
		}
	}

	// add x: S에 x를 추가한다. (1 ≤ x ≤ 20) S에 x가 이미 있는 경우에는 연산을 무시한다.
	void add(int x){
		arr[x] = true;
		return;
	}

	// remove x : S에서 x를 제거한다. (1 ≤ x ≤ 20) S에 x가 없는 경우에는 연산을 무시한다.
	void remove(int x) {
		arr[x] = 0;
		return;
	}

	// check x : S에 x가 있으면 1을, 없으면 0을 출력한다. (1 ≤ x ≤ 20)
	void check(int x) {
		if (arr[x] == 1)		cout << 1 << "\n"; // 있으면 
		else if (arr[x] == 0)	cout << 0 << "\n"; // 없으면 
		return;
	}

	// 	toggle x : S에 x가 있으면 x를 제거하고, 없으면 x를 추가한다. (1 ≤ x ≤ 20)
	void toggle(int x) {
		if (arr[x] == 1)	  arr[x] = 0;
		else if (arr[x] == 0) arr[x] = 1;
		return;
	}

	// all: S를{ 1, 2, ..., 20 } 으로 바꾼다.
	void all() {
		fill_n(arr, size, true);
		return;
	}

	//empty: S를 공집합으로 바꾼다.
	void empty() {
		fill_n(arr, size, false);
		return;
	}
};

void set_11723() {
	int M;
	cin >> M;

	set set_1(21);

	for (int i = 0; i < M; i++) {
		string cmd;
		cin >> cmd;
		
		int x;
		if (cmd.compare("add") == 0) { cin >> x; set_1.add(x); }
		else if (cmd.compare("remove") == 0) { cin >> x; set_1.remove(x); }
		else if (cmd.compare("check") == 0) { cin >> x; set_1.check(x); }
		else if (cmd.compare("toggle") == 0) { cin >> x; set_1.toggle(x); }
		else if (cmd.compare("all") == 0) set_1.all();
		else if (cmd.compare("empty") == 0) set_1.empty();
	}

	return;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	set_11723();
	return 0;
}