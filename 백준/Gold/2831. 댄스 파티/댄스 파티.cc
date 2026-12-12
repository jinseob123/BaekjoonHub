#include <iostream>
#include <stdlib.h>
using namespace std;

int compare(const void* a, const void* b) {
	return (*(int*)a - *(int*)b);
}

int main() {
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	// 남자 N 여자 N
	// 모든 사람은 많아야 한 사람과 춤을 출 수 있다.
	// 조건 1: 모든 남자는 선호 하는 여성과 춤 추고 싶음
	// 1) 자신보다 키가 큰 여자
	// 2) 자신보다 키가 작은 여자 

	// 키가 같은 남여가 춤추는 일은 일어나지 않는다.
	// 사람 수 
	int N;
	cin >> N;

	int *Man_love_small = new int [N];
	int *Man_love_tall = new int [N];
	int ms = 0;
	int mt = 0;

	for (int i = 0; i < N; i++) {
		int Man;
		cin >> Man;
		// 절댓값 사용 
		// (키가  음수인 경우에는 키가 작은 사람)
		// (키가 양수인 경우에는 자신보다 키가 큰 여자)
		if (Man < 0) Man_love_small[ms++] = -1 * Man;
		else Man_love_tall[mt++] = Man;
	}
	// 정렬 
	qsort(Man_love_small, ms, sizeof(int), compare);
	qsort(Man_love_tall, mt, sizeof(int), compare);

	int* W_love_small = new int[N];
	int* W_love_tall = new int[N];
	int ws = 0;
	int wt = 0;

	for (int i = 0; i < N; i++) {
		int W;
		cin >> W;
		// 절댓값 사용 
		// (키가 음수인 경우 키가 큰 사람 선호)
		// (키가 양수인 경우 키가 작은 사람 선호)
		if (W < 0) W_love_small[ws++] = -1 * W;
		else W_love_tall[wt++] = W;
	}
	// 정렬 
	qsort(W_love_small, ws, sizeof(int), compare);
	qsort(W_love_tall, wt, sizeof(int), compare);

	int result = 0;

	// man count, woman count
	int mc = 0;
	int wc = 0;
	// ms와 wt 비교
	while (1) {
		// 리스트보다 큰 경우 break;
		if (mc >= ms || wc >= wt) break;

		// 남자 키작 리스트 와 여자 키큰 리스트를 비교 
		// 남자보다 키가 작은 경우 
		if (Man_love_small[mc] > W_love_tall[wc]) {
			result++;
			mc++;
			wc++;
		}
		// 남자보다 키가 크거나 같은 경우 
		else {
			mc++;
		}
	}

	mc = 0;
	wc = 0;
	// mt와 ws 비교
	while (1) {
		// 리스트보다 큰 경우 break;
		if (mc >= mt || wc >= ws) break;

		// 남자 키작 리스트 와 여자 키큰 리스트를 비교 
		// 남자보다 키가 큰 경우 
		if (Man_love_tall[mc] < W_love_small[wc]) {
			result++;
			mc++;
			wc++;
		}
		// 남자보다 작거나 같은 경우 
		else {
			wc++;
		}
	}

	cout << result;

	return 0;
}