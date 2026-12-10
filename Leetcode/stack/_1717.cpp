#include <bits/stdc++.h>
using namespace std;

string removeSubstr(string& s, string& match){
    stack<char> st;
    for(char &ch : s){
        if(ch == match[1] && !st.empty() && st.top() == match[0]) st.pop();
        else st.push(ch);
    }
    string tmp;
    while(!st.empty()){
        tmp.push_back(st.top());
        st.pop();
    }
    reverse(tmp.begin(), tmp.end());
    return tmp;
}

int main(){
    string s = "cdbcbbaaabab";
    int x = 4;
    int y = 5;
    int n = s.size();
    int score = 0;
    string maxStr = x > y ? "ab" : "ba";
    string minStr = x > y ? "ba" : "ab";
    string tmp1 = removeSubstr(s, maxStr);
    int l = tmp1.size();
    int charRemove = n - l;
    score += (charRemove/2)*max(x,y);
    string tmp2 = removeSubstr(tmp1, minStr);
    charRemove = l - tmp2.size();
    score += (charRemove/2)*min(x,y);
    cout << score << endl;
    return 0;
}