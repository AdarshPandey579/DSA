#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> nums = {4, 3, 2, 1};
    vector<vector<int>> queries = {{1, 3}, {0, 2}};
    int n = nums.size();
    vector<int> diff(n+1, 0);

    for(auto &query : queries){
        int left = query[0];
        int right = query[1];

        diff[left] += 1;
        diff[right + 1] -= 1;
    }

    for(int i=1; i<n; i++){
        diff[i] += diff[i-1];
    }

    for(int i=0; i<n; i++){
        if((nums[i] - diff[i]) > 0) {
            cout << "false" << endl;
            return 0;
        }
    }
    cout << "true" << endl;
    return 0;
}