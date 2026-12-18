#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "abc";
    string t = "ahbgdc";
    int m = s.size();
    int n = t.size();
    int i = 0;
    int j = 0;
    while(i<m && j<n){
        if(s[i] == t[j]) i++;
        j++;
    }
    cout << (i == m) << endl;
    return 0;
}