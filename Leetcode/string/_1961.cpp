#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "iloveleetcode";
    vector<string> words = {"i", "love", "leetcode", "apples"};
    int i = 0;
    int n = s.size();
    for(string &word : words){
        for(char &ch : word){
            if(i < n && ch == s[i]) i++;
            else {
                cout << "false" << endl;
                return 0;
            }
        }
        if(i == n) {
            cout << "true" << endl;
            return 0;
        }
    }
    cout << "false" << endl;
    return 0;
}