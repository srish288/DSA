
class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {

        int n = board.size();
        int m = board[0].size();

        int delrow[] = {-1,-1,-1,0,0,1,1,1};
        int delcol[] = {-1,0,1,-1,1,-1,0,1};

        // First pass: Calculate next state
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                int cnt = 0;

                // Count live neighbours
                for(int k = 0; k < 8; k++) {

                    int ni = i + delrow[k];
                    int nj = j + delcol[k];

                    if(ni >= 0 && nj >= 0 &&
                       ni < n && nj < m) {

                        cnt += (board[ni][nj] & 1);
                    }
                }

                // Apply Game of Life rules
                if(board[i][j] == 1 && (cnt == 2 || cnt == 3)) {
                    board[i][j] |= 2;
                }

                else if(board[i][j] == 0 && cnt == 3) {
                    board[i][j] |= 2;
                }
            }
        }

        // Second pass: Update original board
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                board[i][j] >>= 1;
            }
        }
    }
};
