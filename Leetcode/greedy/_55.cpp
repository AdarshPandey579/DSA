#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums = {2, 3, 1, 1, 4};
    int n =nums.size();
        int maxReach = 0;
        for(int i=0; i<n; i++){
            if(i > maxReach) {
                cout << "false" << endl;
                return 0;
            }
            maxReach = max(maxReach, i + nums[i]);
        }
        cout << "true" << endl;
        return 0;
}