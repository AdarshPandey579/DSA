#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "abcacbd";
    int i=0, j=s.size()-1;
    while(i<=j){
        if(s[i] == s[j]){
            cout << i << endl;
            return 0;
        }
        i++;
        j--;
    }
    cout << -1 << endl;
    return 0;
}