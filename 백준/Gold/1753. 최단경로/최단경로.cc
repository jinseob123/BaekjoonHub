#include<iostream>
#include<vector>
#include<queue>
#include <algorithm>
using namespace std;

vector<pair<int, int>> graph[20001];
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
int dist[20001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int v,e;
    cin >> v >> e;

    int start;
    cin >> start;

    for(int i = 0; i < e; i++){
        int a, b, c;
        cin >> a >> b >> c;

        graph[a].push_back({b, c});
    }

    pq.push({0, start});
    fill(dist, dist+20001, 1e9);
    dist[start] = 0;

    while(!pq.empty()){
        int cost = pq.top().first;
        int node = pq.top().second;
        int size = graph[node].size();

        pq.pop();

        if(cost > dist[node]) continue;

        for(int i = 0; i < size; i++){
            int next_node = graph[node][i].first;
            int fee = graph[node][i].second;

            if(dist[next_node] > dist[node] + fee){
                dist[next_node] = dist[node] + fee;
                pq.push({dist[next_node], next_node});
            }

        }

    }

    for(int i = 1; i <= v; i++){
        if(dist[i] == 1e9) cout << "INF" << "\n";
        else cout << dist[i] << "\n";
    }


    return 0;
}