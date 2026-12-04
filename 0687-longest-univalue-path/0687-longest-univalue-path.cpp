class Solution {
    int solve(TreeNode* root, int prev, int &ans) {

        if(root == NULL) {
            return 0;
        }

        int left = solve(root->left, root->val, ans);
        int right = solve(root->right, root->val, ans);

        if(root->left == NULL || root->left->val != root->val) {
            left = 0;
        }

        if(root->right == NULL || root->right->val != root->val) {
            right = 0;
        }

        ans = max(ans, left + right);

        return max(left, right) + 1;
    }

public:
    int longestUnivaluePath(TreeNode* root) {

        int ans = 0;

        solve(root, -1, ans);

        return ans;
    }
};