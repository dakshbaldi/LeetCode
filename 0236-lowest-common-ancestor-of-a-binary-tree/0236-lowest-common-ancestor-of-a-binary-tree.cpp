/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
bool findPath(TreeNode* root , TreeNode* target , vector<TreeNode*>& path) {
    if(root == NULL) return false;
    path.push_back(root);
    if(root == target) return true;

    if(findPath(root->left , target , path) || findPath(root->right , target , path)) return true;
    path.pop_back();
    return false;
}

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> p1 , q1;
        findPath(root , p , p1);
        findPath(root , q , q1);

        TreeNode* ans = root;
        for(int i = 0 ; i < p1.size() && i < q1.size() ; i++) {
            if(p1[i] != q1[i]) break;
            ans = p1[i];
        }
        return ans;
    }
};