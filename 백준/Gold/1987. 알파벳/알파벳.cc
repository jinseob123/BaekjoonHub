#include<iostream>
#include<queue>
#include<vector>
#include<utility>
using namespace std;

// R = 행의 개수, C = 열의 개수
int R;
int C;

bool visited[32] = { false };
int map[21][21];

int move_y[4] = {1, 0, -1, 0};
int move_x[4] = {0, 1, 0, -1};

int result = 0; 
int dist = 0;

void dfs(int start_y, int start_x){
    visited[map[start_y][start_x]] = true;
    dist++;

    if(result < dist) result = dist;

    for(int i = 0; i < 4; i++){
        int next_y = start_y + move_y[i];
        int next_x = start_x + move_x[i];

        if(next_y >= 0 && next_y < R &&
           next_x >= 0 && next_x < C &&
           !visited[map[next_y][next_x]]){

            dfs(next_y, next_x);
        }
    }

    visited[map[start_y][start_x]] = false;
    dist--;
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
    dfs(0, 0);
    cout << result;

    return 0;
}