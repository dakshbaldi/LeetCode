class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj(n+1);

        for(auto it : times) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];
            adj[u].push_back({v,wt});
        }

        vector<long long>dist(n+1, LLONG_MAX);
        dist[k] = 0;
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> pq;
        pq.push({0,k});

        while(!pq.empty()) {
            auto it = pq.top();
            pq.pop();
            long long time = it.first;
            int node = it.second;

            for(auto n : adj[node]) {
                int adjNode = n.first;
                long long edW = n.second;

                if(time > dist[node]) continue;

                if(dist[adjNode] > time+edW) {
                    dist[adjNode] = time+edW;
                    pq.push({time+edW,adjNode});
                }
            }
        }

        long long ans = LLONG_MIN;
        for(int i = 1 ; i <= n ; i++) {
            if(dist[i] == LLONG_MAX) return -1;
            ans = max(ans , dist[i]);
        }
        return ans;
    }
};