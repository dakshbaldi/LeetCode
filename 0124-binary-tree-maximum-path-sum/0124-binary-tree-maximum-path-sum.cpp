/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

int maxSum(TreeNode* node , int& ans) {
    if(node == NULL) return 0;

    int leftSum = max(0 , maxSum(node->left , ans));
    int rightSum = max(0 , maxSum(node->right , ans));

    ans = max(ans , (node->val)+(leftSum + rightSum));

    return (node->val)+max(leftSum , rightSum);

}
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        maxSum(root , ans);
        return ans;
    }
};