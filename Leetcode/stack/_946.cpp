#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
    vector<int> pushed = {1, 2, 3, 4, 5};
    vector<int> popped = {4, 5, 3, 2, 1};
    stack<int> st;
    int m = pushed.size();
    int n = popped.size();
    if(m != n) return false;
    int j = 0;
    for(int i=0; i<m; i++) {
        st.push(pushed[i]);
        while(j<n && !st.empty() && st.top()==popped[j]){
            j++;
            st.pop();
        }
    }
    cout << st.empty() << endl;
    return 0;
}