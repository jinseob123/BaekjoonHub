#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;

vector<pair<int, int>> tree[10001];
int result = 0;
int dist[10001];

void search_tree(int node){
    if(tree[node].size() == 0) {
        return;
    }
    else if(tree[node].size() == 1){
        search_tree(tree[node][0].first);
        dist[node] = dist[tree[node][0].first] + tree[node][0].second;
        result = (result > dist[node]) ? result : dist[node];
    } 
    else{
        int m1 = 0;
        int m2 = 0;

        for(int i = 0; i < tree[node].size(); i++){
            search_tree(tree[node][i].first);
        }

        for(int i = 0; i < tree[node].size(); i++){

            if(dist[tree[node][i].first]+ tree[node][i].second > m1){
                m2 = m1;
                m1 = dist[tree[node][i].first]+ tree[node][i].second;
            }
            else if(dist[tree[node][i].first] + tree[node][i].second > m2){
                m2 = dist[tree[node][i].first]+ tree[node][i].second;
            }
        }
        dist[node] = m1;
        result = (result > m1 + m2) ? result : m1 + m2;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for(int i = 1; i < n; i++){
        int a, b, c;
        cin >> a >> b >> c;

        tree[a].push_back({b, c});
    }

    search_tree(1);

    cout << result;

    return 0;
}