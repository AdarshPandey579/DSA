#include <bits/stdc++.h>
using namespace std;

vector<int> KMP(string& txt, string& pattern){
    int m = txt.size();
    int n = pattern.size();
    vector<int> LPS(n);
    LPS[0] = 0;
    int length = 0;
    int i = 1;
    while(i<n){
        if(pattern[i] == pattern[length]){
            length++;
            LPS[i] = length;
            i++;
        }else {
            if(length != 0) length = LPS[length -1];
            else{
                LPS[i] = 0;
                i++;
            }
        }
    }

    int j = 0;
    i = 0;
    vector<int> res;
    while(i<m){
        if(txt[i] == pattern[j]){
            i++;
            j++;
        }
        if(j == n){
            res.push_back(i-j);
            j = LPS[j-1];
        }
        else if(txt[i] != pattern[j]){
            if(j != 0) j = LPS[j-1];
            else i++;
        }
    }
    return res;
}

int main(){
    string s = "isawsquirrelnearmysquirrelhouseohmy";
    string a = "my";
    string b = "squirrel";
    int k = 15;
    int n = s.size();
    vector<int> i_indices = KMP(s, a);
    vector<int> j_indices = KMP(s, b);
    vector<int> ans;
    for(int &i : i_indices){
        for(int &j : j_indices){
            if(abs(i-j) <= k) {
                ans.push_back(i);
                break;
            }
        }
    }
    for(int &i : ans) cout << i << " ";
    return 0;
}