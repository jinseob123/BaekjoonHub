#include <iostream>

using namespace std;

// 0과 1의 개수를 저장할 테이블
int zero[41];
int one[41];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    // 초기값 세팅
    zero[0] = 1; one[0] = 0;
    zero[1] = 0; one[1] = 1;

    // DP 테이블 채우기
    for (int i = 2; i <= 40; i++) {
        zero[i] = zero[i - 1] + zero[i - 2];
        one[i] = one[i - 1] + one[i - 2];
    }

    int T, N;
    cin >> T;

    while (T--) {
        cin >> N;
        // 이미 계산된 값을 바로 출력
        cout << zero[N] << " " << one[N] << "\n";
    }

    return 0;
}