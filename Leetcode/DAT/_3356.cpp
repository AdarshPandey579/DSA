#include<iostream>
#include<vector>
using namespace std;

bool checkQuery(vector<int>& nums, vector<vector<int>>& queries, int k){
    int n = nums.size();
    vector<int> diff(n+1, 0);
    for(int i=0; i<k; i++){
        int left = queries[i][0];
        int right = queries[i][1];
        int x = queries[i][2];

        diff[left] += x;
        diff[right + 1] -= x;
    }

    for(int i=1; i<n; i++){
        diff[i] += diff[i-1];
    }

    for(int i=0; i<n; i++){
        if((nums[i] - diff[i]) > 0) return false;
    }

    return true;
}

int main(){
    vector<int> nums = {2, 0, 2};
    vector<vector<int>> queries = {{0, 2, 1}, {0, 2, 1}, {1, 1, 3}};
    int st = 0;
    int end = queries.size();
    int ans = -1;
    while(st <= end){
        int mid = st + (end - st)/2;
        if(checkQuery(nums, queries, mid)){
            ans = mid;
            end = mid-1;
        }else{
            st = mid+1;
        }
    }
    cout << ans << endl;
}