#include <bits/stdc++.h>
using namespace std;

int main(){
    string sentence = "thequickbrownfoxjumpsoverthelazydog"; 
    vector<int> arr(26, 0);
    for(char ch : sentence) {
        arr[ch - 'a'] ++;
    }
    for(int n : arr) {
        if(n==0) {
            cout << "false" << endl;
            return 0;
        }
    }
    cout << "true" << endl;
    return 0;
}