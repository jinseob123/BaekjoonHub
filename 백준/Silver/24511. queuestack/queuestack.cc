#include <iostream>
#include <deque>
using namespace std;

bool A_buf[100001] = { false };
deque<long long> q;

int main() {

	ios::sync_with_stdio(false); 
	cin.tie(nullptr);


	// 1) 자료구조의 개수 N
	// 2) N의 수열 A, A == 0 queue, A == 1 stack;
	// 3) N의 수열 B, B는 i번 자료구조에 들어 있는 원소
	// 4) M이 수열의 길이 M
	// 5) M의 수열 C가 주어진다.

	// 그냥 거대한 큐 하나로 생각하면 되네
	int N;
	cin >> N;

	// 자료구조를 정한다.
	for (int i = 0; i < N; i++) {
		bool x;
		cin >> x;
		A_buf[i] = x;
	}

	int size = 0;

	for (int i = 0; i < N; i++) {
		long long b;
		cin >> b;
		
		if (A_buf[i] == false) {
			q.push_front(b);
		}

	}

	int M;
	cin >> M;
	while (M--) {
		int c;
		cin >> c;

		q.push_back(c);
		cout << q.front() << " ";
		q.pop_front();
	}
	return 0;
}