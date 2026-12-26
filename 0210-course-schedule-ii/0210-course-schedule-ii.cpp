class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> topo;
        vector<int> inorder(numCourses , 0);
        vector<int> adj[numCourses];

        for(auto it : prerequisites) {
            adj[it[1]].push_back(it[0]);
            inorder[it[0]]++;
        }

        queue<int> q;

        for(int i = 0 ; i < numCourses ; i++) {
            if(inorder[i] == 0) {
                q.push(i);
            }
        }

        int ct = 0;
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            topo.push_back(node);
            ct++;

            for(auto it : adj[node]) {
                inorder[it]--;
                if(inorder[it] == 0) q.push(it);
            }
        }
        if(ct != numCourses) return vector<int>{};
        return topo;
    }
};