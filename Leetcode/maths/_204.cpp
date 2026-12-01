#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n = 50;
    if(n <= 2) return 0;
    vector<bool> arr(n, true);
    arr[0] = false;
    arr[1] = false;
    int ans=0;
    for(int i=2; i<n; i++){
        if(!arr[i]) continue;
        long long j = 1LL*i*i;
        while(j<n){
            arr[j] = false;
            j+=i;
        }
        ans++;
    }
    cout << ans << endl;
    return 0;
}