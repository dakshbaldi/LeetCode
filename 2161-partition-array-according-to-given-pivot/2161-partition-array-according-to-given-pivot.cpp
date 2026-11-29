class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size();
        vector<int> ans (n , pivot);
        int ct = count(nums.begin() , nums.end() , pivot);

        int k = 0;
        for(int i = 0 ; i < n ; i++) if(nums[i] < pivot) ans[k++] = nums[i];
        k += ct;

        for(int i = 0 ; i < n ; i++) if(nums[i] > pivot) ans[k++] = nums[i];

        return ans;
    }
};