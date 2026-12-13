#include <bits/stdc++.h>
using namespace std;

char shift(char c, int n){
    return c + n;
}

int main(){
    string s = "a1b2c3d4e";
    int n = s.size();
    string ans = "";
    for(int i=0; i<n; i++){
        if(i%2 == 0) ans.push_back(s[i]);
        else ans.push_back(shift(s[i-1], s[i] - '0'));
    }
    cout << ans << endl;
    return 0;
}