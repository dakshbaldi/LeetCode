class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26 , 0);
        for(auto c : s) hash[c-'a']++;


        int distinct = 0;
        vector<int> freq;

        for(auto h : hash) {
            if(h != 0) {
                distinct++;
                freq.push_back(h);
            }
        }

        int removal = distinct-k;
        if(removal <= 0) return 0;
        sort(freq.begin() , freq.end());
        int ans = 0;

        for(int i = 0 ; i < removal ; i++) {
            ans += freq[i];
        }

        return ans;
    }
};