#include<iostream>
#include<stack>
#include<algorithm>
#include<unordered_map>
using namespace std;

int main(){
    string s = "(ed(et(oc))el)";
    int n = s.size();
    unordered_map<int, int> door;
    int left = 0, right = n-1;
    while(left < right){
        if(s[left] == '(' && s[right] == ')') {
            door[left] = right; 
            door[right] = left;
            left++;
            right--;
        }
        if(s[left] != '(') left++;
        if(s[right] != ')') right--;
    }
    string ans = "";
    int L2R = 1;
    for(int i=0; i<n; i+=L2R){
        if(s[i] == '(' || s[i] == ')'){
            i = door[i];
            L2R = -L2R;
        }else{
            ans.push_back(s[i]);
        }
    }
    cout << ans << endl;
    return 0;
}