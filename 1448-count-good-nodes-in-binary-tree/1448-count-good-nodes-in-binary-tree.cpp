/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
    void solve(int& ans, TreeNode* root, int good) {
        if (root == NULL) {
            return;
        }
        if (root->val >= good) {
            good = root->val;
            ans ++;
        }
        solve(ans, root->left, good);
        solve(ans, root->right, good);
    }

public:
    int goodNodes(TreeNode* root) {

        int good = root->val;
        int ans = 0;
        solve(ans, root, good);
        return ans;
    }
};