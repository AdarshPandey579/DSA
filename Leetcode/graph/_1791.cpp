#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

int main(){
    vector<vector<int>> edges = {{1, 2}, {5, 1}, {1, 3}, {1, 4}};
    unordered_set<int> s;
    for(auto &edge : edges){
        int src = edge[0];
        int dst = edge[1];
        if(s.find(src) != s.end()) {
            cout << src << endl;
            return 0;
        }
        if(s.find(dst) != s.end()) {
            cout << dst << endl;
            return 0;
        }
        s.insert(src);
        s.insert(dst);
    }
    return 0;
}