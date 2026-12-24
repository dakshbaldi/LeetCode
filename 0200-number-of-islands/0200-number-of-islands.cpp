class Solution {
private:
    void bfs(vector<vector<int>>& vis , int row , int col , vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vis[row][col] = 1;
        queue<pair<int,int>> q;
        q.push({row , col});

        while(!q.empty()) {
            row = q.front().first;
            col = q.front().second;
            q.pop();

            int dr[] = {0 , 1 , 0 , -1};
            int dc[] = {1 , 0 , -1 , 0};

            for(int d = 0 ; d < 4 ; d++) {
                int nrow = row+dr[d];
                int ncol = col+dc[d];

                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && grid[nrow][ncol] == '1' && !vis[nrow][ncol]) {
                    vis[nrow][ncol] = 1;
                    q.push({nrow , ncol});
                }
            }
        }
        return;
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m , vector<int> (n , 0));

        int ct = 0;
        for(int i = 0 ; i < m ; i++) {
            for(int j = 0 ; j < n ; j++) {
                if(!vis[i][j] && grid[i][j] == '1') {
                    ct++;
                    bfs(vis , i , j , grid);
                }
            }
        }
        return ct;
    }
};