#include <iostream>
#include <vector>
#include <utility>
#include <cstdlib>
#include <algorithm>
using namespace std;

vector<pair<int, int>> house;
vector<pair<int, int>> chicken;
vector<pair<int, int>> dist[101]; // i번째 집에서 j번 째 치킨집 까지의 거리dist[i] = dist, j
int mi = 1e9;
bool close[16] = {false};

int chicken_min_dist(){
    int result = 0;

    for(int i = 0; i < house.size(); i++){
        for(int j = 0; j < chicken.size(); j++){
            if(!close[dist[i][j].second]) {
                result += dist[i][j].first;
                break;
            }
        }
    }
    
    return result;
}

void qewr(int start, int n, int cnt){
    if(n == chicken.size() - cnt){
        int min_dist = chicken_min_dist();
        if(mi > min_dist) mi = min_dist;

        return;
    }

    for(; start < chicken.size(); start++){
        
        if(!close[start]){
            close[start] = true;
            n++;
            qewr(start, n, cnt);
            n--;
            close[start] = false;
        }
    }
}

int main(){
    // 크기가 N, 0 = 빈 칸, 1 = 집, 2 = 치킨
    // 치킨 거리는 가장 가까운 치킨 집 사이의 거리이다.
    // 치킨집의 개수는 최대 M개

    int n, m;
    cin >> n >> m;

    for(int i = 1; i <= n; i++){
        for(int j = 1 ; j <= n; j++){
            int x;
            cin >> x;

            if( x == 1){
                house.push_back({i, j});
            }
            else if(x == 2){
                chicken.push_back({i, j});
            }
        }
    }

    for(int i = 0; i < house.size(); i++){
        for(int j = 0; j < chicken.size(); j++){
            int d = abs(house[i].first - chicken[j].first) + abs(house[i].second - chicken[j].second);
            dist[i].push_back({d, j});
        }
    }
    
    for(int i = 0; i < house.size(); i++){
        sort(dist[i].begin(), dist[i].end());
    }

    qewr(0, 0, m);

    cout << mi;

    return 0;
}