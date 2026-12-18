class Solution {
    int solve(TreeNode* root, int flag,
              unordered_map<TreeNode*, vector<int>>& dp) {

        if(root == NULL) {
            return 0;
        }

        if(dp.find(root) == dp.end()) {
            dp[root] = vector<int>(2, -1);
        }

        if(dp[root][flag] != -1) {
            return dp[root][flag];
        }

        int sum = 0;
        int sum2 = 0;

        if(flag == 0) {
            sum = root->val
                + solve(root->left, 1, dp)
                + solve(root->right, 1, dp);
        }

        sum2 = solve(root->left, 0, dp)
             + solve(root->right, 0, dp);

        return dp[root][flag] = max(sum, sum2);
    }

public:
    int rob(TreeNode* root) {
        unordered_map<TreeNode*, vector<int>> dp;
        return solve(root, 0, dp);
    }
};