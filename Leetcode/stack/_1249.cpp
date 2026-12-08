#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "lee(t(c)o)de)";
    string res = "", ans = "";
    int left = 0, right = 0;
    for(char &ch : s){
        if(ch == ')' && left == 0) continue;
        if(ch == ')') left--;
        if(ch == '(') left++;
        res += ch;
    }
    int m = res.size();
    for(int i=m-1; i>=0; i--){
        if(res[i] == '(' && right == 0) continue;
        if(res[i] == '(') right--;
        if(res[i] == ')') right++;
        ans += res[i];
    }
    reverse(ans.begin(), ans.end());
    cout << ans << endl;
    return 0;
}