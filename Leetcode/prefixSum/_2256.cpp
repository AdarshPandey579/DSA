#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums = {2, 5, 3, 9, 5, 3};
    long long total = 0;
    for(int &x : nums) total += x;

    long long left = 0;
    long long mini = LLONG_MAX;
    int ans = 0;

    int n = nums.size();
    for(int i = 0; i < n; i++) {
        left += nums[i];
        long long right = total - left;
        long long a = left / (i + 1);
        long long b = n-i-1 == 0 ? 0 : right / (n-i-1);
        long long diff = abs(a-b);
        if(diff < mini) {
            mini = diff;
            ans = i;
        }
    }
    cout << ans << endl;
    return 0;
}