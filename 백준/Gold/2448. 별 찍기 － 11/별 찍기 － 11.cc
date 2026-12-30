#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
using namespace std;

vector<int> star_map[4096];

void star_print(int n){
    for(int i = 0; i < n; i++){
        int y = 0;
        int x = star_map[i][y];
        for(int j = 1; j < 2 * n; j++){
            if(x == j){
                cout << "*";
                y++;
                if(y == star_map[i].size()) continue;
                x = star_map[i][y];
            }
            else{
                cout << " ";
            }
        }
        cout << "\n";
    }
}

// n은 시행 횟수 
void star(int trialCount){
    int N = 3 * pow(2, trialCount);

    for(int i = 0; i < N/2; i++){
        for(int j = 0; j < star_map[i].size(); j++){
            int x = star_map[i][j];
            int left = x - N / 2;
            int right = x + N / 2;

            star_map[N / 2 + i].push_back(left);
            star_map[N / 2 + i].push_back(right);
        }
        sort(star_map[N/2 + i].begin(), star_map[N / 2 + i].end());
    }
}

int main(){
    int N;
    cin >> N;
    
    star_map[0].push_back(N);
    
    star_map[1].push_back(N - 1);
    star_map[1].push_back(N + 1);

    star_map[2].push_back(N - 2);
    star_map[2].push_back(N - 1);
    star_map[2].push_back(N);
    star_map[2].push_back(N + 1);
    star_map[2].push_back(N + 2);
    
    int t = log2(N/3);
    for(int i = 1; i <= t; i++){
        star(i);
    }
    star_print(N);
    
    return 0;
}