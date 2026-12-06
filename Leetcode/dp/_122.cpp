#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> prices = {7, 1, 5, 3, 6, 4};
    int n = prices.size();
    int profit = 0;
    for(int i=1; i<n; i++){
        if(prices[i-1] < prices[i]) profit += prices[i] - prices[i-1];
    }
    cout << profit;
    return 0;
}