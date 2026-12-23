#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> bills = {5, 5, 5, 10, 20};
    int n = bills.size();
    int five = 0;
    int ten = 0;
    for(int i=0; i<n; i++){
        if(bills[i] == 5) five++;
        else if(bills[i] == 10){
            if(five == 0) {
                cout << "false" << endl;
                return 0;
            }
            ten++;
            five--;
        }
        else if(bills[i] == 20){
            if(ten != 0 && five != 0){
                ten--;
                five--;
            }else if(five >= 3){
                five -= 3;
            }else{
                cout << "false" << endl;
                return 0;
            }
        }
    }
    cout << "true" << endl;
    return 1;
}