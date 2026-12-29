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
        int ulp_u  = findUPar(u);
        int ulp_v = findUPar(v);
        if(ulp_u == ulp_v) return;

        if(size[ulp_u] > size[ulp_v]) {
            parent[ulp_v] = ulp_u;
            size[ulp_u]++;
        } else {
            parent[ulp_v] = ulp_u;
            size[ulp_u]++;
        }
        return;
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        disjointSet ds(n);
        unordered_map<string,int> mp;

        for(int i = 0 ; i < n ; i++) {
            for(int j = 1 ; j < accounts[i].size() ; j++) {
                if(mp.find(accounts[i][j]) == mp.end()) {
                    mp[accounts[i][j]] = i;
                } else {
                    ds.unionBySize(i , mp[accounts[i][j]]);
                }
            }
        }

        vector<vector<string>> mergedMails(n);
        for(auto it : mp) {
            string mail = it.first;
            int node = ds.findUPar(it.second);
            mergedMails[node].push_back(mail);
        }

        vector<vector<string>> ans;
        for(int i =  0 ; i < n ; i++) {
            if(mergedMails[i].size() == 0) continue;
            sort(mergedMails[i].begin() , mergedMails[i].end());
            vector<string> temp;
            temp.push_back(accounts[i][0]);
            for(auto it : mergedMails[i]) {
                temp.push_back(it);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};