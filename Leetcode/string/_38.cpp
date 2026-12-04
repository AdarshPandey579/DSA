#include<iostream>
using namespace std;

string CAS(string res, int k){
    if(k==1) return res;
    string s = "";
    for(int i=0; i<res.size(); i++){
        char ch = res[i];
        int count = 1;
        while(i+1 < res.size() && res[i]==res[i+1]){
            count++;
            i++;
        }
        s += to_string(count) + ch;
    }
    return CAS(s, k-1);
}

int main(){
    int n = 4;
    cout << CAS("1", n) << endl;
    return 0;
}