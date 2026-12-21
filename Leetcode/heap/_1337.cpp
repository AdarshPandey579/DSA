#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> mat = {{1, 1, 0, 0, 0}, {1, 1, 1, 1, 0}, {1, 0, 0, 0, 0}, {1, 1, 0, 0, 0}, {1, 1, 1, 1, 1}};
    int k = 3;
    int n = mat.size();
    priority_queue<pair<int, int>> pq; // count , index
    vector<int> ans;

    for(int i=0; i<n; i++){
        int count = 0;
        for(int &num : mat[i]){
            if(num == 0) break;
            count++;
        }
        pq.push({count, i});
        if(pq.size() > k) pq.pop();
    }
    
    while(!pq.empty()){
        ans.push_back(pq.top().second);
        pq.pop();
    }
    reverse(ans.begin(), ans.end());
    for(int &num : ans) cout << num << " ";
    return 0;
}