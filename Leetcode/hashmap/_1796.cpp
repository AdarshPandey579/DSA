#include <bits/stdc++.h>
using namespace std;

void func(char ch, map<int, int>& mp){
    int num = ch - '0';
    if(num <= 9 && num >= 0) mp[num]++;
}

int main(){
    string s = "dfa12321afd";
    map<int, int> mp;
    for(char &ch : s){
        func(ch, mp);
    }

    int n = mp.size();
    int i = 1;
    int ans = -1;
    for(auto &it : mp){
        if(i == n-1){
            ans = it.first;
            break;
        }
        i += 1;
    }
    cout << ans << endl;
    return 0;
}