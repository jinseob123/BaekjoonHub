#include <iostream>
using namespace std;

long long map[1001][1001];

void fill_map(){
    for(int i = 1; i < 1001; i++){
        for(int j = 1; j < 1001; j++){
            if(j == 1) map[i][j] = 1;
            else map[i][j] = (map[i][j-1] + map[i - 1][j - 1] + map[i - 1][j]) % 1000000007;

        }

    }

}

int main(){
    fill_map();
    int n, m;
    cin >> n >> m;

    cout << map[n][m];

    return 0;
}