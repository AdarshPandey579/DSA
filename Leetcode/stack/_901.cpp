#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main(){
    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};
    stack<pair<int, int>> st;
    vector<int> result;
    for(int i = 0; i < prices.size(); i++){
        while(!st.empty() && st.top().first <= prices[i]){
            st.pop();
        }
        if(st.empty()){
            result.push_back(i + 1);
        }
        else{
            result.push_back(i - st.top().second);
        }
        st.push({prices[i], i});
    }
    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    return 0;
}