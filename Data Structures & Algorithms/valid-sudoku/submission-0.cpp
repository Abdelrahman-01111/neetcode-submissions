class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = 9;
        int m = 9;
        vector<unordered_map<char, bool>> row(9);
        vector<unordered_map<char, bool>> col(9);
        vector<unordered_map<char, bool>> box(9);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; j++) {
                int x = int(j / 3) + 3 * int(i / 3);
                if (board[i][j]!='.' and (row[i][board[i][j]] or col[j][board[i][j]] or box[x][board[i][j]])) {
                    return 0;
                }
                row[i][board[i][j]] = true;
                col[j][board[i][j]] = true;
                box[x][board[i][j]] = true;
            }
        }
        return 1;
    }
};
