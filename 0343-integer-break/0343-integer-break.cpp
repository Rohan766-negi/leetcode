class Solution {
public:
    int solve(int n, int i, vector<vector<int>>& dp) {

        if(i == n)
            return 0;

        if(dp[n][i] != -1)
            return dp[n][i];

        int a = i * (n-i);
        int b = i * solve(n-i, 1, dp);
        int c = solve(n, i+1, dp);

        dp[n][i] = max({a, b, c});

        return dp[n][i];
    }

    int integerBreak(int n) {
        vector<vector<int>> dp(n+1, vector<int>(n+1, -1));

        return solve(n, 1, dp);
    }
};