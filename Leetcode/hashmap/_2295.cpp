#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums = {1, 2, 4, 6};
    vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};
    int n = nums.size();
    unordered_map<int, int> mp; // value, index
    for(int i=0; i<n; i++){
        mp[nums[i]] = i;
    }
    for(auto &op : operations) {
        int num1 = op[0];
        int num2 = op[1];
        int idx = mp[num1];
        nums[idx] = num2;
        mp.erase(num1);
        mp[num2] = idx;
    }
    for(int i=0; i<n; i++){
        cout << nums[i] << " ";
    }
    return 0;
}