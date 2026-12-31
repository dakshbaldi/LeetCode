class Solution {
public:
    vector<vector<int>> bridges;
private:
    int timer = 1;
    void dfs(int node , int parent , int tin[] , int low[] , vector<int> adj[] , vector<int>& vis) {
        vis[node] = 1;
        tin[node] = low[node] = timer;
        timer++;

        for(auto it : adj[node]) {
            if(it == parent) continue;

            if(vis[it] == 0) {
                dfs(it , node , tin , low , adj , vis);
                low[node] = min(low[node] , low[it]);
                if(low[it] > tin[node]) {
                    bridges.push_back({it , node});
                }
            } else {
                low[node] = min(low[node] , low[it]);
            }
        }
        return;
    }

public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<int> adj[n];
        vector<int> vis(n , 0);
        for(auto it : connections) {
            int u = it[0];
            int v = it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int tin[n];
        int low[n];
        dfs(0 , -1 , tin , low , adj , vis);
        return bridges;
    }
};