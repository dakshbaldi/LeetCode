class Solution {
public:

vector<int> hash = vector<int>(1000001 , 0);

    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = operations.size();
        int m = nums.size();
        vector<int> ans = nums;

        for(int i = 0 ; i < m ; i++) {
            hash[nums[i]] = i+1;
        }

        for(int i = 0 ; i < n ; i++) {
            ans[hash[operations[i][0]]-1] = operations[i][1];
            hash[operations[i][1]] = hash[operations[i][0]];
        }

        return ans;
    }
};