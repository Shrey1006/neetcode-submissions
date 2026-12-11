class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0; i<9; i++){
            //col
            unordered_set<int> mpp;
            for(int j=0; j<9; j++){
                if (board[i][j] == '.') continue;
                if(mpp.count(board[i][j]) > 0) return false;
                mpp.insert(board[i][j]);
            }
            //row
            unordered_set<int> mpp2;
            for(int j=0; j<9;j++){
                if (board[j][i] == '.') continue;
                if(mpp2.count(board[j][i]) > 0) return false;
                mpp2.insert(board[j][i]);
            }
        }
        for(int r = 0; r < 9; r += 3) {
            for(int c = 0; c < 9; c += 3) {

                unordered_set<char> st;

                for(int i = r; i < r + 3; i++) {
                    for(int j = c; j < c + 3; j++) {

                        if(board[i][j] == '.') continue;

                        if(st.count(board[i][j])) return false;
                        st.insert(board[i][j]);
                    }
                }
            }
        }

        return true;

    }
};
