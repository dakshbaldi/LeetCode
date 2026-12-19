class Solution {
public:

bool isPossible(vector<int>& weights , int days , int wht) {
    int sum = 0;
    int d = 0;
    for(int i = 0 ; i < weights.size() ; i++) {
        if(wht < weights[i]) return false;
        sum += weights[i];
        if(sum > wht) {
            sum = 0;
            sum += weights[i];
            d++;
        }
    }
    if(sum > 0 && sum <= wht) d++;
    if(d <= days) return true;
    return false;
}

    int shipWithinDays(vector<int>& weights, int days) {
        long long low = 1;
        long long high = accumulate(weights.begin() , weights.end() , 0);
        long long ans = high;

        while(low <= high) {
            long long mid = low + (high-low)/2;
            if(isPossible(weights , days , mid)) {
                ans = mid;
                high = mid-1;
            } else {
                low = mid+1;
            }
        }
        return ans;
    }
};