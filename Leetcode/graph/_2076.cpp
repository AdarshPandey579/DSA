#include<iostream>
#include<vector>
using namespace std;


vector<int> parent;
vector<int> rank_;

int Find(int x){
    if(parent[x] == x) return x;
    return parent[x] = Find(parent[x]);
}

void Union(int x, int y){
    int parent_x = Find(x);
    int parent_y = Find(y);
    if(parent_x == parent_y) return;
    if(rank_[parent_x] < rank_[parent_y]) parent[parent_x] = parent_y;
    else if(rank_[parent_x] > rank_[parent_y]) parent[parent_y] = parent_x;
    else {
        parent[parent_y] = parent_x;
        rank_[parent_x]++;
    }
}

int main(){
    int n = 5;
    vector<vector<int>> restrictions = {{0, 1}, {1, 2}, {2, 3}};
    vector<vector<int>> requests = {{0, 4}, {1, 2}, {3, 1}, {3, 4}};
    parent.resize(n);
    rank_.resize(n, 0);

    for(int i = 0; i < n; i++) {
        parent[i] = i;
    }

    vector<bool> ans;
    for(auto &req : requests){
        int src = Find(req[0]);
        int dst = Find(req[1]);

        if(src == dst){
            ans.push_back(true);
            continue;
        }

        bool valid = true;
        for(auto &restriction : restrictions){
            int rest1 = Find(restriction[0]);
            int rest2 = Find(restriction[1]);
            if((src == rest1 && dst == rest2) || (src == rest2 && dst == rest1)){
                valid = false;
                break;
            }
        }
        if(valid) {
            Union(src, dst);
            ans.push_back(true);
        }
        else {
            ans.push_back(false);
        }
    }
    for(bool a : ans) cout << a << ' ';
    return 0;
}