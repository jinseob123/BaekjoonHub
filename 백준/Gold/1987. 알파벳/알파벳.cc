#include<iostream>
#include<queue>
#include<vector>
#include<utility>
using namespace std;

// R = 행의 개수, C = 열의 개수
int R;
int C;

int map[21][21];

int move_y[4] = {1, 0, -1, 0};
int move_x[4] = {0, 1, 0, -1};

int result = 0; 

void dfs(int y, int x, int dist, int mask){
    result = max(dist, result);

    for(int i = 0; i < 4; i++){
        int ny = y + move_y[i];
        int nx = x + move_x[i];

        if(ny < 0 || ny >= R || nx <0 || nx >= C) continue;

        int bit = 1 << map[ny][nx];

        if(bit & mask) continue;

        dfs(ny, nx, dist + 1, mask | bit);

    }

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> R >> C;

    for(int i = 0; i < R; i++){
        char buf[21];
        cin >> buf;

        for(int j = 0; j < C; j++){
            map[i][j] = (int)buf[j] - 'A';
        }
    }

    // 너비 우선으로 하면 어려울 듯 함 여러 곳에 현재 방문한 visited 를 처리하기가 어려움 
    // dfs로 해야 할 듯 함 
    dfs(0, 0, 1, 1 << map[0][0]);
    cout << result;

    return 0;
}