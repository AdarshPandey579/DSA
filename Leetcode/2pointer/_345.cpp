#include<iostream>
using namespace std;

bool isVowel(char c){
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U'){
        return true;
    }
    return false;
}

int main(){
    string s = "IceCreAm";
    int n = s.size();
    int i = 0;
    int j = n-1;
    while(i<=j){
        if(isVowel(s[i]) && isVowel(s[j])){
            int temp=s[i];
            s[i]=s[j];
            s[j]=temp;
            i++;
            j--;
        }else if(!isVowel(s[i])) {
            i++;
        }
        else {
            j--;
        }
    }
    cout << s << endl;
    return 0;
}