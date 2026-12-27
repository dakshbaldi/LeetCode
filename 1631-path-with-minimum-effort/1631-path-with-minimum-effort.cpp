class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int r = heights.size();
        int c = heights[0].size();
        vector<vector<int>> effort(r , vector<int>(c , INT_MAX));
        effort[0][0] = 0;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>>> pq;
        pq.push({0,{0 , 0}});

        int dr[] = {0 , 1 , 0 , -1};
        int dc[] = {1 , 0 , -1 , 0};

        while(!pq.empty()) {
            auto it = pq.top();
            pq.pop();
            int row = it.second.first;
            int col = it.second.second;
            int diff = it.first;

            if(row == r-1 && col == c-1) return diff; 

            for(int i = 0 ; i < 4 ; i++) {
                int nrow = row+dr[i];
                int ncol = col+dc[i];

                if(nrow >= 0 && nrow < r && ncol >= 0 && ncol < c) {
                    int newEff = max(abs(heights[row][col]-heights[nrow][ncol]) , diff);
                    if(newEff < effort[nrow][ncol]) {
                        effort[nrow][ncol] = newEff;
                        pq.push({newEff,{nrow,ncol}});
                    }
                }
            }
        }
        return 0;
    }
};