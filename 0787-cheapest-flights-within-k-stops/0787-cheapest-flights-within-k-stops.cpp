class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);

        for(auto it : flights) {
            adj[it[0]].push_back({it[1],it[2]});
        }

        vector<int> tot(n , INT_MAX);
        tot[src] = 0;
        queue<pair<int,pair<int,int>>> q;
        q.push({0,{src,0}});

        while(!q.empty()) {
            auto it = q.front();
            q.pop();
            int node = it.second.first;
            int stop = it.second.second;
            if(stop > k) continue;

            for(auto n : adj[node]) {
                int price = it.first+n.second;
                if(price < tot[n.first] && stop <= k) {
                    tot[n.first] = price;
                    q.push({price,{n.first,stop+1}});
                }
            }
        }
        return tot[dst] == INT_MAX? -1 : tot[dst]; 
    }
};