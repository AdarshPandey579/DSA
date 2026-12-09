#include <bits/stdc++.h>
using namespace std;

int main(){
    string num = "1432219";
    int k = 3;
    if(num.size() <= k) {
        cout << "0" << endl;
        return 0;
    }
    stack<int> st;
    for(char &ch : num) {
        int d = ch - '0';
        while(!st.empty() && st.top() > d && k != 0) {
            st.pop();
            k--;
        }
        st.push(d);
    }

    while(k != 0) {
        st.pop();
        k--;
    }

    string ans = "";
    while(!st.empty()){
        ans += to_string(st.top());
        st.pop();
    }

    reverse(ans.begin(), ans.end());

    int i = 0;
    while(i < ans.size() && ans[i] == '0') {
        i++;
    }

    ans = ans.substr(i);
    ans = ans.empty() ? "0" : ans;
    cout << ans << endl;
    return 0;
}