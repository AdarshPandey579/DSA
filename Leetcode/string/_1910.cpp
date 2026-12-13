#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    string s = "daabcbaabcbc", part="abc", st;
    while(true){
        if(s.find(part) == string::npos) break;
        s.erase(s.find(part), part.length());
    }
    cout << s;
    return 0;
}