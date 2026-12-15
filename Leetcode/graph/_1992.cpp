#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> directions = {{0,1}, {1,0}};
bool isValid(int x, int y, int m, int n) {
    return x >= 0 && x < m && y >= 0 && y < n;
}

void BFS(int i, int j, int m, int n, vector<vector<int>>& land, vector<vector<bool>>& visited, vector<vector<int>>& ans){
    queue<pair<int, int>> q;
    q.push({i, j});
    visited[i][j] = true;
    pair<int, int> end;
    while(!q.empty()){
        pair<int, int> node = q.front();
        q.pop();
        end = node;
        int x = node.first;
        int y = node.second;
        for(auto dir : directions){
            int x_ = x + dir[0];
            int y_ = y + dir[1];
            if(isValid(x_, y_, m, n) && !visited[x_][y_] && land[x_][y_] != 0){
                visited[x_][y_] = true;
                q.push({x_, y_});
            }
        }
    }
    ans.push_back({i, j, end.first, end.second});
}

int main(){
    vector<vector<int>> land = {{1, 0, 0}, {0, 1, 1}, {0, 1, 1}};
    int m = land.size();
    int n = land[0].size();
    vector<vector<bool>> visited(m, vector<bool>(n, false));
    vector<vector<int>> ans;

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(land[i][j] == 1 && !visited[i][j]){
                BFS(i, j, m, n, land, visited, ans);
            }
        }
    }

    for(auto a : ans){
        cout << "[" << a[0] << ", " << a[1] << ", " << a[2] << ", " << a[3] << "]" << endl;
    }
    return 0;

}
