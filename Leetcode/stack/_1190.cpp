#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;

int main(){
    string s = "(ed(et(oc))el)";
    stack<int> st;
    string ans = "";
    for (char &ch : s) {
        if (ch == '(') st.push(ans.size());
        else if (ch == ')') {
            reverse(ans.begin() + st.top(), ans.end());
            st.pop();
        }else {
            ans += ch;
        }
    }
    cout << ans << endl;
    return 0;
}