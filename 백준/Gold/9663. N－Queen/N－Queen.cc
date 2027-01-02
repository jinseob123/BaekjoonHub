#include <iostream>
#include <algorithm>
using namespace std;

int result = 0;
int visited[16][16];
int N;

void queen_visit(int y, int x){
    for(int i = 0; i < N; i++){
        visited[y][i]++;
        visited[i][x]++;
        if(y + i < N && x + i < N) visited[y + i][x + i]++;
        if(y - i >= 0 && x - i >= 0) visited[y - i][x - i]++;
        if(y + i < N && x - i >= 0) visited[y + i][x - i]++;
        if(y - i >= 0 && x + i < N) visited[y - i][x + i]++;
    }
    visited[y][x] -= 5;
}

void queen_exit(int y, int x){
    for(int i = 0; i < N; i++){
        visited[y][i]--;
        visited[i][x]--;
        if(y + i < N && x + i < N) visited[y + i][x + i]--;
        if(y - i >= 0 && x - i >= 0) visited[y - i][x - i]--;
        if(y + i < N && x - i >= 0) visited[y + i][x - i]--;
        if(y - i >= 0 && x + i < N) visited[y - i][x + i]--;
    }
    visited[y][x] += 5;
}

void N_Queen(int trialCount){
    if(N == trialCount) {
        result++;
        return;
    }

    for(int j = 0; j < N; j++){
        if(visited[trialCount][j] == 0){
            queen_visit(trialCount, j);

            N_Queen(trialCount + 1);

            queen_exit(trialCount, j);
        }
    }
}

int main(){
    cin >> N;
    N_Queen(0);

    cout << result;

    return 0;
}