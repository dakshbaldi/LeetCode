class disjointSet {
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
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        int maxRow = 0;
        int maxCol = 0;

        for(auto it : stones) {
            maxRow = max(maxRow , it[0]);
            maxCol = max(maxCol , it[1]);
        }

        disjointSet ds(maxRow+maxCol+2);
        unordered_map<int,int> mp;
        for(auto it : stones) {
            int nodeRow = it[0];
            int nodeCol = it[1]+maxRow+1;
            ds.unionBySize(nodeRow , nodeCol);
            mp[nodeRow] = 1;
            mp[nodeCol] = 1;
        }

        int ct = 0;
        for(auto it : mp) {
            if(ds.findUPar(it.first) == it.first) ct++;
        }

        return n-ct;
    }
};