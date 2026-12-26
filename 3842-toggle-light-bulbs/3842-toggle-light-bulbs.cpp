class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        vector<bool> light(101 , false);
        for(auto l : bulbs) {
            if(light[l]) {
                light[l] = false;
            } else {
                light[l] = true;
            }
        }

        for(int i = 1 ; i <= 100 ; i++) {
            if(light[i]) ans.push_back(i);
        }
        return ans;
    }
};