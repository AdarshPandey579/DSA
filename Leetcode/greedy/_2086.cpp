#include <bits/stdc++.h>
using namespace std;

int main(){
    string hamsters = ".H.H.";
    int n = hamsters.size();
    int ans = 0;

    for(int i=0; i<n; i++){
        if(hamsters[i] == 'H'){
            if(i-1 >= 0 && hamsters[i-1] == 'B') continue;
            if(i+1 < n && hamsters[i+1] == '.') {
                ans++;
                hamsters[i+1] = 'B';
            }else if(i-1 >= 0 && hamsters[i-1] == '.') {
                ans++;
                hamsters[i-1] = 'B';
            }else{
                cout << -1 << endl;
                return 0;
            }
        }
    }
    cout << ans << endl;
    return 0;
}