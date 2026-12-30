class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto s : arr) mp[s]++;

        vector<string> unique;
        for(auto s : arr) {
            if(mp[s] == 1) unique.push_back(s);
        }

        if(unique.size() >= k) return unique[k-1];
        return "";
    }
};