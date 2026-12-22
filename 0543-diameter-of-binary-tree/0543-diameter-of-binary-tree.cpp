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

int height(TreeNode* node) {
    if(node == NULL) return 0;
    int lh = height(node->left);
    int rh = height(node->right);

    return 1+max(lh , rh);
}
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;
        int ans = INT_MIN;
        int lh = height(root->left);
        int rh = height(root->right);

        ans = max(ans , lh+rh);
        ans = max(ans , diameterOfBinaryTree(root->left));
        ans = max(ans , diameterOfBinaryTree(root->right));
        return ans;
    }
};