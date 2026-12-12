#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums = {-4, -2, -1, -3};
    int n = nums.size();
    for(int i = 0; i < n; i++) nums[i] = abs(nums[i]);
    sort(nums.begin(), nums.end());
    cout << 1LL * nums[n-1] * nums[n-2] * 100000 << endl;
    return 0;
}