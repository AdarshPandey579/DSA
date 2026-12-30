#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){
    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;
    unordered_map<string, int> frq;
    for(string &a : arr){
        frq[a]++;
    }
    for(string &a : arr){
        if(frq[a] == 1 && k > 1){
            k--;
        }else if(frq[a] == 1 && k == 1){
            cout << a << endl;
            return 0;
        }
    }
   cout << "" << endl;
   return 0;
}