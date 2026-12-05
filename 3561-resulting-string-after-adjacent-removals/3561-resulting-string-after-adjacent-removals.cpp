class Solution {
public:
    string resultingString(string s) {
        int i = 0;
        int j = i+1;

        while(j < (int)s.length()) {
            int diff = (s[i]-s[j]+26)%26;
            if(diff == 1 || diff == 25) {
                s.erase(i,2);
                i = max(0 , i-1);
                j = i+1;
            } else {
                i++;
                j++;
            }
        }
        return s;
    }
};