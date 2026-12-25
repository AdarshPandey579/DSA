#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> flowerbed = {1, 0, 0, 0, 1};
    int n = 2;
    int m = flowerbed.size();
    for(int i=0; i<m; i++){
        if(flowerbed[i] == 0) {
            bool leftEmpty = (i == 0 || flowerbed[i-1] == 0);
            bool rightEmpty = (i == m-1 || flowerbed[i+1] == 0);
            if(leftEmpty && rightEmpty) {
                flowerbed[i] = 1;
                n--;
                if(n == 0) {
                    cout << "true" << endl;
                    return 0;
                }
            }
        }
    }
    string ans = n <= 0 ? "true" : "false";
    cout << ans << endl;
    return 0;
}