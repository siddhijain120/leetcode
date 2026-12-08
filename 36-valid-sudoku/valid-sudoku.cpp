class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        for(int i = 0; i < 9; i++){
            vector<int>arr(10,0);
            for(int j = 0; j < 9; j++){
                if(board[i][j] == '.') continue;
                else arr[board[i][j]-'0']++;
                if(arr[board[i][j]-'0'] > 1) return false;
            }
        }
        for(int j = 0; j < 9; j++){
            vector<int>arr(10,0);
            for(int i = 0; i < 9; i++){
                if(board[i][j] == '.') continue;
                else arr[board[i][j] - '0']++;
                if(arr[board[i][j] -'0'] > 1) return false;
            }
        }
        for(int r = 0; r < 9; r+=3){
            for(int c = 0; c < 9; c += 3){
                vector<int>arr(10,0);
                for(int i = r; i < r+3; i++){
                    for(int j = c; j < c+3; j++){
                        if(board[i][j] == '.') continue;
                        else arr[board[i][j]-'0']++;
                        if(arr[board[i][j] -'0'] > 1) return false;
                    }
                }
            }
        }
        return true;
    }
};