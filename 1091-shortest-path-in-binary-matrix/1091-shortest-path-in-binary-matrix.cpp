class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1) return -1;
        queue<pair<pair<int,int>,int>> q;
        q.push({{0 , 0} , 1});
        int ans = INT_MAX;
        vector<vector<int>> vis(n , vector<int>(n , 0));
        vis[0][0] = 1;
        
        while(!q.empty()) {
            auto it = q.front();
            q.pop();
            int dist = it.second;
            int row = it.first.first;
            int col = it.first.second;

            if(row == n-1 && col == n-1) return dist;

            for(int i = -1 ; i <= 1 ; i++) {
                for(int j = -1 ; j <= 1 ; j++) {
                    int nrow = row+i;
                    int ncol = col+j;

                    if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < n && grid[nrow][ncol] == 0 && !vis[nrow][ncol]) {
                        vis[nrow][ncol] = 1;
                        q.push({{nrow , ncol} , dist+1});
                    }
                }
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};