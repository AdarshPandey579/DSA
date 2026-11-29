#include<iostream>
#include<vector>
#include<queue>
using namespace std;


int main(){
    vector<vector<int>> points = {{0, 0}, {2, 2}, {3, 10}, {5, 2}, {7, 0}};
    int n = points.size();
    vector<vector<vector<int>>> adj(n);
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            int dist = abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]);
            adj[i].push_back({j, dist});
            adj[j].push_back({i, dist});
        }
    }
    vector<bool> visited(n, false);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0,0});
    int sum = 0;
    while(!pq.empty()){
        int node = pq.top().second;
        int w = pq.top().first;
        pq.pop();
        if(visited[node]) continue;
        sum += w;
        visited[node] = true;
        for(auto edge : adj[node]){
            int neighbour = edge[0];
            int weight = edge[1];
            if(!visited[neighbour]) pq.push({weight, neighbour});
        }
    }
    cout << sum;
    return 0;
}