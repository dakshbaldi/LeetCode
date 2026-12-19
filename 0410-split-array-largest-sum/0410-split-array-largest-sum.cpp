class Solution {
public:

int func(vector<int>& nums , int cap) {
    int split = 1;
    int amt = 0;

    for(int i = 0 ; i < nums.size() ; i++) {
        if(amt+nums[i] <= cap) {
            amt += nums[i];
        } else {
            split++;
            amt = nums[i];
        }
    }
    return split;
}

    int splitArray(vector<int>& nums, int k) {
        long long low = *max_element(nums.begin() , nums.end());
        long long high = accumulate(nums.begin() , nums.end() , 0LL);
        long long ans = high;

        while(low <= high) {
            long long mid = low+(high-low)/2;
            int ctSub = func(nums , mid);

            if(ctSub <= k) {
                ans = mid;
                high = mid-1;
            } else {
                low = mid+1;
            }
        }
        return ans;
    }
};