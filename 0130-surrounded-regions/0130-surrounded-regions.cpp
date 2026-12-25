class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        queue<pair<int,int>> q;
        vector<vector<int>> vis(m , vector<int>(n , 0));

        for(int i = 0 ; i < m ; i++) {
            for(int j = 0 ; j < n ; j++) {
                if(i == 0 || i == m-1 || j == 0 || j == n-1) {
                    if(board[i][j] == 'O') {
                        vis[i][j] = 1;
                        q.push({i , j});
                    }
                }
            }
        }

        int dr[] = {0 , 1 , 0 , -1};
        int dc[] = {1 , 0 , -1 , 0};

        while(!q.empty()) {
            auto it = q.front();
            q.pop();
            int row = it.first;
            int col = it.second;

            for(int i = 0 ; i < 4 ; i++) {
                int nrow = row+dr[i];
                int ncol = col+dc[i];

                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && !vis[nrow][ncol] && board[nrow][ncol] == 'O') {
                    vis[nrow][ncol] = 1;
                    q.push({nrow , ncol}); 
                }
            }
        }

        for(int i = 0 ; i < m ; i++) {
            for(int j = 0 ; j < n ; j++) {
                if(!vis[i][j] && board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
            }
        }
        return;
    }
};