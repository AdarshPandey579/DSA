#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums = {1, 2, 6, 4, 5, 1, 2};
    int n = nums.size();
    int prevSubLen = 0;
    int i = 0;
    int res = 0;
    while(i < n){
        int j = i;
        while(j+1 < n && nums[j] <= nums[j+1]){
            j++;
        }
        int currSubLen = j-i+1;
        // case 1 (no merging)
        res = max(res, currSubLen + 1);

        // case 2 (merging)
        bool changeLeft = (i>=2) && (nums[i-2] <= nums[i]);
        bool changeCurr = (i>=1 && i+1<n) && (nums[i-1] <= nums[i+1]);

        if(changeLeft || changeCurr){
            res = max(res, prevSubLen + currSubLen);
        }

        prevSubLen = currSubLen;
        i = j+1;
    }
    cout << min(res, n) << endl;
    return 0;
}