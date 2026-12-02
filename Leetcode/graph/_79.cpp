#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> directions = {{0,1}, {1,0}, {-1,0}, {0,-1}};

bool isValid(int x, int y, int m, int n){
    return x>=0 && x<m && y>=0 && y<n;
}

bool DFS(int x, int y, int m, int n, vector<vector<char>>& board, int idx, string& word, vector<vector<bool>>& visited){
    if(board[x][y] != word[idx]) return false;
    if(idx == word.size()-1) return true;
    visited[x][y] = true;
    bool ans = false;
    for(auto dir : directions) {
        int x_ = x + dir[0];
        int y_ = y + dir[1];
        if(isValid(x_, y_, m, n) && !visited[x_][y_]) {
            ans = ans || DFS(x_, y_, m, n, board, idx+1, word, visited);
        }
    }
    visited[x][y] = false;
    return ans;
}

int main(){
    vector<vector<char>> board = {{'A', 'B', 'C', 'E'}, {'S', 'F', 'C', 'S'}, {'A', 'D', 'E', 'E'}};
    string word = "ABCCED";
    int m = board.size();
    int n = board[0].size();
    vector<vector<bool>> visited(m, vector<bool>(n, false));

    vector<int> freq(128, 0);
    // first optimization : check whether the board contains enough occurrences of every character in the word. 
    for(auto& row : board) {
        for(char ch : row) freq[ch]++;
    }
    for(char ch : word) {
        if(--freq[ch] < 0) return false;
    }

    // second optimization : If the last character occurs less frequently, reverse the word.
    // This is because we want to start searching from the character that has fewer occurrences to reduce the search space.
    if(freq[word.back()] < freq[word[0]]) {
        reverse(word.begin(), word.end());
    }

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(board[i][j] == word[0]) {
                if(DFS(i, j, m, n, board, 0, word, visited)){
                    cout << "true" << endl;
                    return 0;
                }
                    
            }
        }
    }
    cout << "false" << endl;
    return 0;
}