#include<iostream>
#include<vector>
#include<string>
using namespace std;

vector<int> star_map[4096];

void star_print(int n){
    for(int i = 0; i < n; i++){
        string temp(2 * n - 1, ' ');

        for(int x : star_map[i]){
            temp[x - 1] = '*';
        }
        cout << temp << "\n";  
    }
}

void star(int size, int N){
    if(size > N) return;

    int half = size / 2;
    
    for(int i = 0; i < half; i++){
        for(int x : star_map[i]){
            star_map[half + i].push_back(x - half);
            star_map[half + i].push_back(x + half);
        }
    }

    star(size * 2, N);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    
    star_map[0] = {N};
    star_map[1] = {N - 1, N + 1};
    star_map[2] = {N - 2, N - 1, N, N + 1, N + 2};

    star(6, N);
    star_print(N);
    
    return 0;
}