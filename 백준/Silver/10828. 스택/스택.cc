#include <iostream>
#include <string>
using namespace std;

class stack {
private:
	int arr[10001] = {};
	int top = 0;

public:
	stack() {}
	void push(int input){
		arr[top++] = input;
		return;
	}

	void pop() {
		if (top != 0) {
			cout << arr[--top] << "\n";
		}
		else cout << -1 << "\n";
		return;
	}

	void size() {
		cout << top << "\n";
		return;
	}

	void empty() {
		if (top != 0) cout << "0" << "\n";
		else cout << "1" << "\n";
		return;
	}

	void Top() {
		if (top != 0) cout << arr[top - 1] << "\n";
		else cout << -1 << "\n";
		return;
	}

};

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	stack st;
	int N;
	cin >> N;
	for (int i = 0; i < N; i++) {
		string command;
		cin >> command;
		if (command == "push") {
			int input;
			cin >> input;
			st.push(input);
		}
		else if (command == "pop") {
			st.pop();
		}
		else if (command == "size") {
			st.size();
		}
		else if (command == "empty") {
			st.empty();
		}
		else if (command == "top") {
			st.Top();
		}
	}

	return 0;
}