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
		if (top == nullptr) return -1;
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
	int _case;
	int k = 0;
	stack s;
	cin >> i;
	
	for (int j = 0; j < i; j++) {
		cin >> _case;

		
		switch (_case)
		{
			//1 X: 정수 X를 스택에 넣는다. (1 ≤ X ≤ 100,000)
		case(1):
			cin >> k;
			s.insert(k);
			break;
			//2: 스택에 정수가 있다면 맨 위의 정수를 빼고 출력한다. 없다면 -1을 대신 출력한다.
		case(2):
			cout << s.PUSH() << "\n";
			break;
			//3: 스택에 들어있는 정수의 개수를 출력한다.
		case(3):
			cout << s.NUM() << "\n";
			break;
			//4: 스택이 비어있으면 1, 아니면 0을 출력한다.
		case(4):
			cout << s._isfull() << "\n";
			break;
			//5: 스택에 정수가 있다면 맨 위의 정수를 출력한다. 없다면 -1을 대신 출력한다.
		case(5):
			cout << s.TOP() << "\n";
			break;
		}
	}

	return 0;
}
