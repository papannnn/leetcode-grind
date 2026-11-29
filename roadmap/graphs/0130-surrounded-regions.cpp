class Solution {
public:

    void traverse(int y, int x, vector<vector<char>>& board) {
        if (y < 0 || x < 0 || y == board.size() || x == board[0].size()) {
            return;
        }

        if (board[y][x] != 'O') {
            return;
        }

        board[y][x] = 'T';
        vector<vector<int>> dir{
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };
        for (int i = 0 ; i < dir.size(); i++) {
            int y1 = y + dir[i][0];
            int x1 = x + dir[i][1];
            traverse(y1, x1, board);
        }
    }

    void solve(vector<vector<char>>& board) {
        for (int i = 0 ; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (i == 0 || i == board.size() - 1 || j == 0 || j == board[i].size() - 1) {
                    if (board[i][j] == 'O') {
                        traverse(i, j, board);
                    }
                }
            }
        }

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
            }
        }

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (board[i][j] == 'T') {
                    board[i][j] = 'O';
                }
            }
        }
    }
};
