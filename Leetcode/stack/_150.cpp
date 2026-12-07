#include <bits/stdc++.h>
using namespace std;

int operation(int a, int b, string op){
    if(op == "+") return a + b;
    if(op == "-") return a - b;
    if(op == "*") return a * b;
    else return a / b;
}

bool isOperator(string s){
    return s == "+" || s == "-" || s == "*" || s == "/";
}

int main(){
    vector<string> tokens = {"10", "6", "9", "3", "+", "-11", "*", "/", "*", "17", "+", "5", "+"};
    stack<int> st;
    for(string s : tokens){
        if(isOperator(s)){
            int b = st.top();
            st.pop();
            int a = st.top();
            st.pop();
            int res = operation(a, b, s);
            st.push(res);
        }else{
            st.push(stoi(s));
        }
    }
    cout << st.top() << endl;
    return 0;
}