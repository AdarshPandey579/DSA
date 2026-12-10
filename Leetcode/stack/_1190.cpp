#include<iostream>
#include<stack>
#include<algorithm>
#include<unordered_map>
using namespace std;

int main(){
    string s = "(ed(et(oc))el)";
    int n = s.size();
    unordered_map<int, int> door;
    stack<int> st;
    for(int i = 0; i < n; i++) {
        if(s[i] == '(') st.push(i);
        else if(s[i] == ')') {
            int j = st.top();
            st.pop();
            door[i] = j;
            door[j] = i;
        }
    }

    string ans = "";
    int dir = 1;
    for(int i=0; i<n; i+=dir){
        if(s[i] == '(' || s[i] == ')'){
            i = door[i];
            dir = -dir;
        }else{
            ans.push_back(s[i]);
        }
    }
    cout << ans << endl;
    return 0;
}