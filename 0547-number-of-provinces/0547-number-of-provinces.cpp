class Solution {
private:
    void dfs(vector<int>& vis , vector<int> adj[] , int node) {
        vis[node] = 1;

        for(auto it : adj[node]) {
            if(!vis[it]) {
                dfs(vis , adj , it);
            }
        }
        return;
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> vis(n+1 , 0);
        vector<int> adj[n+1];

        for(int i = 1 ; i <= n ; i++) {
            for(int j = 1 ; j <= n ; j++) {
                if(isConnected[i-1][j-1] == 1 && (i != j)) {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        int ct = 0;
        for(int i = 1 ; i <= n ; i++) {
            if(!vis[i]) {
                dfs(vis , adj , i);
                ct++;
            }
        }
        return ct;
    }
};