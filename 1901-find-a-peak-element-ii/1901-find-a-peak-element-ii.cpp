class Solution {
public:

int countMax(vector<vector<int>>& mat , int n , int m , int mid) {
    int r = 0;
    int mx = INT_MIN;
    for(int i = 0 ; i < n ; i++) {
        if(mat[i][mid] > mx) {
            r = i;
            mx = mat[i][mid];
        }
    }
    return r;
}

    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int low = 0;
        int high = m-1;

        while(low <= high) {
            int mid = low+(high-low)/2;
            int r = countMax(mat , n , m , mid); 

            int left = (mid-1 >= 0) ? mat[r][mid-1] : -1;
            int right = (mid+1 < m) ? mat[r][mid+1] : -1;

            if(mat[r][mid] > left && mat[r][mid] > right) {
                return {r , mid};
            } else if(mat[r][mid] < left) {
                high = mid-1;
            } else {
                low = mid+1;
            }
        }
        return {-1 , -1};
    }
};