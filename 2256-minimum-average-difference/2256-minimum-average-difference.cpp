class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum1 = 0 , sum2 = 0;
        long long minDiff = LLONG_MAX;
        int idx = 0;
        int n = nums.size();

        for(auto x : nums) sum2 += x;

        for(int i = 0 ; i < n ; i++) {
            sum1 += nums[i];
            sum2 -= nums[i];

            long long left = sum1/(i+1);
            long long right = (i==n-1) ? 0 : sum2/(n-i-1);
            long long diff = llabs(left-right);

            if(minDiff > diff) {
                minDiff = diff;
                idx = i;
            }
        }

        return idx;
    }
};