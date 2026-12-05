#include <bits/stdc++.h>
using namespace std;

bool oppositeDir(int x, int y){
    return x > 0 && y < 0;
}

int main(){
    vector<int> asteroids = {3,5,-6,2,-1,4};
    vector<int> st;
    for(int &curr : asteroids) {
        bool alive = true;
        while(!st.empty() && (oppositeDir(st.back(), curr))){
            if(abs(st.back()) < abs(curr)) {
                st.pop_back();
            }else if(abs(st.back()) == abs(curr)) {
                st.pop_back();
                alive = false;
                break;
            }else{
                alive = false;
                break;
            }
            
        }
        if(alive) st.push_back(curr);
    }
    for(int &i : st) cout << i << " ";
    return 0;
}