#include <bits/stdc++.h>
using namespace std;

int main(){
    string path = "/.../a/../b/c/../d/./";
    string token = "";
    stringstream ss(path);
    stack<string> st;
    while(getline(ss, token, '/')){
        if(token == "" || token == ".") continue;
        if(token == ".." && !st.empty()) st.pop();
        else if(token != "..") st.push(token);
    }
    if(st.empty()){
        cout << "/" << endl;
        return 0;
    }
    string res = "";
    while(!st.empty()){
        res = "/" + st.top() + res;
        st.pop();
    }
    cout << res << endl;
    return 0;
}