class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        queue<pair<pair<int,int> , int>> q;
        vector<vector<int>> vis(m , vector<int>(n , 0));
        vector<vector<int>> dist(m , vector<int>(n , 0));

        for(int i = 0 ; i < m ; i++) {
            for(int j = 0 ; j < n ; j++) {
                if(mat[i][j] == 0) {
                    q.push({{i , j} , 0});
                    vis[i][j] = 1;
                    dist[i][j] = 0;
                }
            }
        }

        int dr[] = {0 , 1 , 0 , -1};
        int dc[] = {1 , 0 , -1 , 0};

        while(!q.empty()) {
            auto it = q.front();
            q.pop();
            int row = it.first.first;
            int col = it.first.second;

            for(int d = 0 ; d < 4 ; d++) {
                int nrow = row+dr[d];
                int ncol = col+dc[d];

                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && !vis[nrow][ncol]) {
                    dist[nrow][ncol] = it.second+1;
                    vis[nrow][ncol] = 1;
                    q.push({{nrow , ncol} , it.second+1});
                }
            }
        }
        return dist;
    }
};