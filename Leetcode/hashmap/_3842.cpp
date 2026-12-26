#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> bulbs = {10,30,20,10};
    vector<int> freq(101, 0);
    for(int &bulb : bulbs) {
        freq[bulb]++;
    }
    vector<int> ans;
    for(int i=0; i<=100; i++){
        if(freq[i]%2 != 0) ans.push_back(i);
    }
    for(int &a : ans){
        cout << a << ' ';
    }
    return 0;
}