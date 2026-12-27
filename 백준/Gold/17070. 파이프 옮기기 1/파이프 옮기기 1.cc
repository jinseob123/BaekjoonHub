#include <iostream>
#include <utility>
#include <queue>
using namespace std;


// 포지션에 따른 맵을 만들면 될 듯
// 뒤에 포지션은 고려 안해도 상관없음 어짜피 앞에 간 길로 만 감 
// 1,2 부터 고려시작하면 될 듯함
int map[32][32];        // 전체 맵 벽이 있거나 없는 
int row_map[32][32];    // 가로 파이프가 있는 경우의 수
int col_map[32][32];    // 세로  파이프가 있는 경우의 수
int dia_map[32][32];    // 대각선 파이프가 있는 경우의 수

int main(){
    int n;
    cin >> n;

    int input;
        
    for(int i = 1; i <= n; i++){
        for(int j =1; j <= n; j++){
            cin >> input;
            map[i][j] = input;
        }
    }

    row_map[1][2] = 1;
    queue<pair<int, int>> q;
    q.push({1,2});

    for(int y = 1; y <= n; y++){
        for(int x = 2; x<= n; x++){
            
            if(x + 1 <= n && map[y][x + 1] != 1){
                row_map[y][x+1] += row_map[y][x];
                row_map[y][x+1] += dia_map[y][x];

            }

            if(y + 1 <= n && map[y + 1][x] != 1){
                col_map[y + 1][x] += col_map[y][x];
                col_map[y + 1][x] += dia_map[y][x];

            }

            if(x + 1 <= n && y + 1 <= n && map[y + 1][x + 1] != 1 && map[y][x + 1] != 1 && map[y + 1][x] != 1){
                dia_map[y + 1][x + 1] += dia_map[y][x];
                dia_map[y + 1][x + 1] += row_map[y][x];
                dia_map[y + 1][x + 1] += col_map[y][x];

            }
        }
    }

    cout << row_map[n][n] + col_map[n][n] + dia_map[n][n];

    return 0;
}