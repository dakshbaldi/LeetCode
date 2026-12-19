class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int>hash(100000+1, 1);
        hash[0] = 0;

        for(int i = 0 ; i < n ; i++) {
            hash[arr[i]] = 0;
        }

        for(int i = 1 ; i <= 100000 ; i++) {
            if(hash[i] == 1) k--;
            if(k == 0) return i;
        }
        return 0;
    }
};