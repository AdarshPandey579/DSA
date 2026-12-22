#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "xxxyyyzzzz";
    int k = 2;
    int n = s.size();
        unordered_map<int, int> mp;
        for(char &ch : s){
            mp[ch]++;
        }
        if(mp.size() <= k) {
            cout << 0 << endl;
            return 0;
        }

        int ans = 0;
        vector<int> count;
        for(auto &item : mp){
            count.push_back(item.second);
        }
        sort(count.begin(), count.end());
        for(int i=0; i<mp.size()-k; i++){
            ans+=count[i];
        }
        cout << ans << endl;
        return 0;
}