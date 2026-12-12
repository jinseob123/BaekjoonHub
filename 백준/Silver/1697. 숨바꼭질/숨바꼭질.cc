#include <iostream>
#include <queue>
#include <unordered_set>
using namespace std;

unordered_set<int> buf;

// +1, -1, *2 중에서만 선택가능 

int main() {
	int N, K;

	cin >> N >> K;
	int result = 0;
	
	queue<int> q;
	q.push(N);

	if (N > K) {
		cout << N - K;
		return 0;
	}
	
	while (1) {
		
		int end = q.size();

		for (int i = 0; i < end; i++) {
			int a = q.front();
			q.pop();

			if (a == K) {
				cout << result;
				return 0;
			}

			
			int b = a + 1;
			if (buf.find(b) == buf.end() && b < 200001 && b >= 0) {
				q.push(b);
				buf.insert(b);
			}


			b = a - 1;
			if (buf.find(b) == buf.end() && b < 200001 && b >= 0) {
				q.push(b);
				buf.insert(b);
			}

			
			b = a * 2;
			if (buf.find(b) == buf.end() && b < 200001 && b >= 0) {
				q.push(b);
				buf.insert(b);
			}

		}
		result++;

	}
	return 0;
}