#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    int n = heights.size();
    stack<int> st;
    vector<int> right(n), left(n);

    // right nearest smallest
    for(int i=n-1; i>=0; i--){
        while(!st.empty() && heights[st.top()] >= heights[i]) st.pop();
        right[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    while(!st.empty()) st.pop();

    // left nearest smallest
    for(int i=0; i<n; i++){
        while(!st.empty() && heights[st.top()] >= heights[i]) st.pop();
        left[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    int ans = 0;
    for(int i=0; i<n; i++){
        int width = right[i] - left[i] - 1;
        int area = heights[i] * width;
        ans = max(ans, area);
    }

    cout << ans << endl;
    return 0;
}