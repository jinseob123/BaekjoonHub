#include <iostream>
#include <vector>
#include <queue>
using namespace std;

constexpr int INF = 1000000000;

vector<pair<int, int>> v[1001];
int dist[1001];

int main(){

    int n, m;
    cin >> n >> m;

    for(int i = 0; i < m; i++){
        int a, b, c;
        cin >> a >> b >> c;

        v[a].push_back({b, c});
    }

    int x, y;
    cin >> x >> y;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    fill(dist, dist + 1001, INF);
    
    pq.push({0, x});
    dist[x] = 0;

    while(!pq.empty()){
        int cost = pq.top().first;
        int a = pq.top().second;
        pq.pop();
    
        if(dist[a] < cost) continue;

        for(auto [next, weight] : v[a]){
            int nextCost = cost + weight;

            if(dist[next] > nextCost){
                dist[next] = nextCost;
                pq.push({nextCost, next});
            }
        }
    }

    cout << dist[y] << "\n";

    return 0;
}