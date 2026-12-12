#include <iostream>
using namespace std;

// 중요도와 문서의 개수가 중요하네 ㅇㅇ 

int main() {
	ios_base::sync_with_stdio(false); cin.tie(NULL);
	int T; // 테스트 케이스 수
	int N; // 문서의 개수 0 -> 
	int M; // 문서의 순서
	int W; // 문서의 중요도

	cin >> T;
	for (int i = 0; i < T; i++) {
		// 입력 받음
		cin >> N >> M;
		int* buf = new int[N];	// 인풋 버퍼
		int weight[10] = { 0 };
		for (int j = 0; j < N; j++) {
			cin >> buf[j];
			weight[buf[j]]++;
		}
		// 이제 출력해야함 어떻게 할까
		// 중요도 순으로 출력한다.
		// 중요도 버퍼를 만들어서 중요도를 측정하자
		// M번째 수가 출력될 때 멈추게 만들면 됨 ㅇㅇ
		int q = 9;	// 중요도
		int cur = 0;// 현재 순서   
		int z = 1;
		while(1) {
			
			if (weight[q] == 0) {
				q--;
			}
			else {
				z++;
				// 일치하는 중요도가 버퍼안에 있으면 찾아야지 ㅇㅇ
				while (1) {
					if (buf[cur] == q) {
						 
						break;
					}
					cur = (cur + 1) % N;
				}
				weight[q]--; // 버퍼의 중요도 개수 뺌

				if (cur == M) {
					break;
				}
				cur = (cur + 1) % N;
			}
		}

		cout << z - 1 << "\n";
		delete[] buf;
	}


	return 0;
}