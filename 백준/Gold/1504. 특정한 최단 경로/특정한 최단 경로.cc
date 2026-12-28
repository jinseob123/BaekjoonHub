#include <iostream>
#include <vector>
#include <utility>
#include <queue>
#include <algorithm>
using namespace std;

vector<pair<int, int>> graph[1024];
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
int map[1024];

void graph_search(int n){
    pq.push({0, n});
    fill(map, map + 1024, 1e9);
    map[n] = 0;

    while(!pq.empty()){
        int cost = pq.top().first;
        int node = pq.top().second;
        int size = graph[node].size();

        pq.pop();

        if(cost > map[node]) continue;
        
        for(int i = 0; i < size; i++){
            int next_node = graph[node][i].first;
            int fee = graph[node][i].second;
            
            if(map[node] + fee < map[next_node]){
                map[next_node] = map[node] + fee;
                pq.push({map[next_node], next_node});
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, E;
    cin >> N >> E;

    for(int i = 0; i < E; i++){
        int a, b, c;
        cin >> a >> b >> c;

        graph[a].push_back({b, c});
        graph[b].push_back({a, c});
    }
    int v1, v2;
    cin >> v1 >> v2;
    // 1 - > v1, v2 까지의 최소경로를 알아야 함
    // v1, v2 사이의 최소 경로를 알아야 함 
    // v1, v2 -> N 까지의 최소 경로를 알아야 함 


    graph_search(v1);
    int sv1 = map[1];
    int v1v2 = map[v2];
    int v1n = map[N];

    if(sv1 == 1e9 || v1v2 == 1e9 || v1n == 1e9){
        cout << -1;
        return 0;
    }
    
    graph_search(v2);
    int sv2 = map[1];
    int v2n = map[N];

    if(sv2 == 1e9 || v2n == 1e9){
        cout << -1;
        return 0;
    }

    int result = 1e9;
    if(result > sv1 + v1v2 + v2n) result = sv1 + v1v2 + v2n;
    if(result > sv2 + v1v2 + v1n) result = sv2 + v1v2 + v1n;

    cout << result;

    return 0;
}