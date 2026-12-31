class disjointSet{
public:
    vector<int> size , parent;

    disjointSet(int n) {
        size.resize(n , 1);
        parent.resize(n);
        for(int i = 0 ; i < n ; i++) {
            parent[i] = i;
        }
    }

    int findUPar(int node) {
        if(parent[node] == node) return node;
        return parent[node] = findUPar(parent[node]);
    }

    void unionBySize(int u , int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);

        if(ulp_u == ulp_v) return;

        if(size[ulp_u] > size[ulp_v]) {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        } else {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        return;
    }
};

class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        disjointSet ds(n*n);

        for(int row = 0 ; row < n ; row++) {
            for(int col = 0 ; col < n ; col++) {
                if(grid[row][col] == 0) continue;

                int node = (row*n)+col;
                int dr[] = {-1 , 1 , 0 , 0};
                int dc[] = {0 , 0 , 1 , -1};

                for(int i = 0 ; i < 4 ; i++) {
                    int nrow = row+dr[i];
                    int ncol = col+dc[i];
                    int adjNode = (nrow*n)+ncol;

                    if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < n && grid[nrow][ncol]) {
                        ds.unionBySize(node , adjNode);
                    }
                }
            }
        }

        int mx = 0;
        for(int row = 0 ; row < n ; row++) {
            for(int col = 0 ; col < n ; col++) {
                if(grid[row][col] == 1) continue;

                int dr[] = {-1 , 1 , 0 , 0};
                int dc[] = {0 , 0 , 1 , -1};

                unordered_set<int> comp;
                for(int i = 0 ; i < 4 ; i++) {
                    int nrow = row+dr[i];
                    int ncol = col+dc[i];
                    int node = (row*n)+col;
                    int adjNode = (nrow*n)+ncol;

                    if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < n && grid[nrow][ncol]) {
                        comp.insert(ds.findUPar(adjNode));
                    }

                    int sizeTotal = 0;
                    for(auto it : comp) {
                        sizeTotal += ds.size[it];
                    }
                    mx = max(mx , sizeTotal+1);
                }
            }
        }

        for(int cellNo = 0 ; cellNo < n*n ; cellNo++) {
            mx = max(mx , ds.size[ds.findUPar(cellNo)]);
        }
        return mx;
    }
};