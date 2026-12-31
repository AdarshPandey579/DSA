#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<vector<int>> mat = {{0, 1, 1, 0}, {0, 0, 0, 0}, {0, 1, 0, 0}, {1, 1, 0, 0}};
    int n = mat.size();
    int top = 0;
    int down = n-1;
    while(top < down){
        if(mat[top][down] == 1) top++;
        else if(mat[down][top] == 1) down--;
        else{
            top++;
            down--;
        }
    }
    
    if(top > down) {
        cout << -1 << endl;
        return 0;
    }
    if(top == down){
        for(int i=0; i<n; i++){
            if(i == top) continue;
            if(mat[top][i] == 0 && mat[i][top] == 1) continue;
            else {
                cout << -1 << endl;
                return 0;
            }
        }
    }
    cout << top << endl;
    return 0;
}