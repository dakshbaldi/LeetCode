class Solution {
public:

bool isPossible(vector<int>& bloomDay , int m , int k , int day) {
    int ct = 0;
    int no = 0;
    for(int i = 0 ; i < bloomDay.size() ; i++) {
        if(bloomDay[i] <= day) {
            ct++;
        } else {
            no += (ct/k);
            ct = 0;
        }
    }
    no += (ct/k);
    if(no >= m) return true;
    return false;
}

    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();

        if((long long)n < (long long)m*k) return -1;
        int low = *min_element(bloomDay.begin() , bloomDay.end());
        int high = *max_element(bloomDay.begin() , bloomDay.end());
        int ans = high;

        while(low <= high) {
            int mid = low + (high-low)/2;
            if(isPossible(bloomDay , m , k , mid)) {
                ans = mid;
                high = mid-1;
            } else {
                low = mid+1;
            }
        }
        return ans;
    }
};