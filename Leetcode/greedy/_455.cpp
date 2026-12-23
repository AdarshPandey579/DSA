#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> g = {1, 2, 3};
    vector<int> s = {1, 1};
    int m = g.size();
    int n = s.size();
    sort(begin(g), end(g));
    sort(begin(s), end(s));
    int i = 0;
    int j = 0;
    int ans = 0;
    while(i<m && j<n){
        if(g[i] <= s[j]){
            i++;
            j++;
            ans++;
        }else{
            j++;
        }
    }
    cout << ans << endl;
    return 0;
}