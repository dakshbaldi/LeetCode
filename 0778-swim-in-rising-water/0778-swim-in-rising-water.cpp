class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        pq.push({grid[0][0] , {0 , 0}});
        vector<vector<int>> dist(n , vector<int>(n , 1e9));
        dist[0][0] = 0;
        vector<vector<int>> vis(n , vector<int>(n , 0));
        vis[0][0] = 1;

        int dr[] = {1 , 0 , 0 , -1};
        int dc[] = {0 , 1 , -1 , 0};

        while(!pq.empty()) {
            auto it = pq.top();
            pq.pop();
            int time = it.first;
            int row = it.second.first;
            int col = it.second.second;

            if(row == n-1 && col == n-1) return time;

            for(int i = 0 ; i < 4 ; i++) {
                int nrow = row+dr[i];
                int ncol = col+dc[i];

                if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < n && !vis[nrow][ncol]) {
                    vis[nrow][ncol] = 1;
                    if(grid[nrow][ncol] >= time) {
                        dist[nrow][ncol] = grid[nrow][ncol];
                        pq.push({grid[nrow][ncol], {nrow,ncol}});
                    } else {
                        dist[nrow][ncol] = time;
                        pq.push({time,{nrow,ncol}});
                    }
                }
            }
        }
        return -1;
    }
};