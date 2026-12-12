#include <iostream>
#include <string>
using namespace std;


class stack_node {
private:
	int key;
	stack_node* pre ;
public:
	stack_node() : key(0), pre(nullptr) {} // 포인터 초기화
	void set_key(const int k) {key = k;}
	int get_key() { return key; }
	void set_prenode(stack_node* node) { pre = node; }
	stack_node* get_prenode() { return pre; }
};

class stack {
private:
	stack_node* top = nullptr;
	int num = 0;

public:
	stack() : top(nullptr), num(0) {} // 생성자에서 초기화
	//1
	void insert(const int k) {
		stack_node* new_node = new stack_node;
		new_node->set_key(k);
		new_node->set_prenode(top);
		top = new_node;
		num++;

		return;
	}
	//2
	int PUSH() {
		if (top == nullptr) return 0;
		else {
			int key = top->get_key();
			top = top->get_prenode();
			num--;
			return key;
		}
	}
	//3
	int NUM() {
		return num;
	}
	//4
	int _isfull() {
		if (top == nullptr) return 1;
		else return 0;
	}
	//5
	int TOP() {
		if (top == nullptr) return -1;
		int key = top->get_key();
		return key;

	}
};


int main()
{   
	cin.tie(NULL);

	int i;
	int sum = 0;
	int num;
	
	stack s;
	cin >> i;
	
	for (int j = 0; j < i; j++) {
		cin >> num;
		if (num == 0) {
			sum = sum - s.PUSH();
		}
		else {
			s.insert(num);
			sum = sum + num;
		}

	}

	cout << sum;

	return 0;
}
