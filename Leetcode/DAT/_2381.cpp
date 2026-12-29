#include<iostream>
#include<vector>
using namespace std;

int main(){
    string s = "abc";
    vector<vector<int>> shifts = {{0, 1, 0}, {1, 2, 1}, {0, 2, 1}};
    int n = s.size();
    vector<int> diff(n+1, 0);

    for(auto &shift : shifts){
        int l = shift[0];
        int r = shift[1];
        int x = shift[2] == 0 ? -1 : 1;
        diff[l] += x;
        diff[r+1] -= x;
    }

    for(int i=1; i<n; i++){
        diff[i] += diff[i-1];
    }

    for(int i=0; i<n; i++){
        int shift = diff[i] % 26;
        if(shift < 0) shift += 26;
        s[i] = (((s[i] - 'a') + shift) % 26) + 'a';
    }

    cout << s << endl;
}