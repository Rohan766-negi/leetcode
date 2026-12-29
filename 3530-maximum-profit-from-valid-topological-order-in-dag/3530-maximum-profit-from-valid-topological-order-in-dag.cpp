class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n, 0);

        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];
            need[v] |= (1 << u);
        }

        int size = 1 << n;
        vector<int> dp(size, -1);

        dp[0] = 0;

        for (int mask = 0; mask < size; mask++) {
            if (dp[mask] == -1) {
                continue;
            }

            int position = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; i++) {
                if ((mask & (1 << i)) != 0) {
                    continue;
                }

                if ((mask & need[i]) == need[i]) {
                    int newMask = mask | (1 << i);

                    int profit = dp[mask] + position * score[i];

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[size - 1];
    }
};