#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {11, 81, 94, 43, 3};
    int n = arr.size();
    vector<int> left(n) , right(n);
    stack<int> st;
    
    // Previous strictly smaller element
    for(int i=0; i<n; i++){
        while(!st.empty() && arr[st.top()]>=arr[i]) st.pop();
        left[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }
    // Clear the stack
    while(!st.empty()) st.pop();
    // Next smaller or equal element
    for(int i=n-1; i>=0; i--){
        while(!st.empty() && arr[st.top()]>arr[i]) st.pop();
        right[i] = st.empty() ? n : st.top();
        st.push(i);
    }
    long long ans = 0;
    long long M = 1e9 + 7; // 1000000000 + 7
    for(int i=0; i<n; i++){
        long long contribution = 1LL * arr[i] * (i - left[i]) * (right[i] - i);

        ans = (ans + contribution) % M;
    }
    cout << ans << endl;
    return 0;
}