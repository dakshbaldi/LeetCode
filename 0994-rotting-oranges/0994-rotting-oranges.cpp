class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m , vector<int>(n , 0));
        queue<pair<int,pair<int,int>>> q;

        for(int i = 0 ; i < m ; i++) {
            for(int j = 0 ; j < n ; j++) {
                if(grid[i][j] == 2) {
                    vis[i][j] = 2;
                    q.push({0 , {i , j}});
                }
            }
        }

        int dr[] = {0 , 1 , 0 , -1};
        int dc[] = {1 , 0 , -1 , 0};

        int time = 0;
        while(!q.empty()) {
            auto it = q.front();
            q.pop();
            time = max(time ,it.first);
            int row = it.second.first;
            int col = it.second.second;

            for(int i = 0 ; i < 4 ; i++) {
                int nrow = row+dr[i];
                int ncol = col+dc[i];

                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && grid[nrow][ncol] == 1 && vis[nrow][ncol] == 0) {
                    vis[nrow][ncol] = 2;
                    grid[nrow][ncol] = 2;
                    q.push({time+1 , {nrow , ncol}});
                }
            }
        }

        for(int i = 0 ; i < m ; i++) {
            for(int j = 0 ; j < n ; j++) {
                if(grid[i][j] == 1) return -1;
            }
        }
        return time;
    }
};