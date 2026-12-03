#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "abcd";
    string t = "abcde"; 
    char ans = 0;
    for(char &ch : s) ans ^= ch;
    for(char &ch : t) ans ^= ch;
    cout << ans << endl;
    return 0;
}