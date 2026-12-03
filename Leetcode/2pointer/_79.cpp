#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    int n = height.size();
    vector<int> left(n, 0);
    vector<int> right(n, 0);
    int lmax = 0, rmax = 0;
    for(int i=0; i<n; i++){
        left[i] = lmax;
        lmax = max(lmax, height[i]);
    }
    for(int i=n-1; i>=0; i--){
        right[i] = rmax;
        rmax = max(rmax, height[i]);
    }
    int ans=0;
    for(int i=0; i<n; i++){
        if(min(left[i] , right[i]) > height[i]) {
            ans += min(left[i] , right[i]) - height[i];
        }
    }
    cout << ans;
    return 0;
}