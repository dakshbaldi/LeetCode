class Solution {
public:

int res(vector<int>& nums , int n , int divisor) {
    int sum = 0;
    for(int i = 0 ; i < n ; i++) {
        sum += ceil((double)nums[i]/(double)divisor);
    }
    return sum;
}

    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int low = 1;
        int high = *max_element(nums.begin() , nums.end());
        int ans = high;

        while(low <= high) {
            int mid = (low+high)/2;
            int sum = res(nums , n , mid);

            if(sum <= threshold) {
                ans = mid;
                high = mid-1;
            } else {
                low = mid+1;
            }
        }
        return ans;
    }
};