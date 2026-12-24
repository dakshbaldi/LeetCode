class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int pc = image[sr][sc];
        if(image[sr][sc] == color) {
            return image;
        } else {
            image[sr][sc] = color;
        }
        queue<pair<int,int>> q;
        q.push({sr , sc});
        int m = image.size();
        int n = image[0].size();

        int dc[] = {0 , 1 , 0 , -1};
        int dr[] = {1 , 0 , -1 , 0};

        while(!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int d = 0 ; d < 4 ; d++) {
                int nrow = row+dr[d];
                int ncol = col+dc[d];

                if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && image[nrow][ncol] == pc) {
                   image[nrow][ncol] = color;
                   q.push({nrow , ncol});
                }
            }
        }
        return image;
    }
};