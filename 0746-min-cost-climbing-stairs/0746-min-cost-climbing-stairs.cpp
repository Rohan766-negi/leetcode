class Solution {
    int solve(vector<int>& cost, int th, vector<int>& pcost) {

        if (th >= cost.size()) {
            return 0;
        }

        if (pcost[th] != -1) {
            return pcost[th];
        }

        int a = cost[th] + solve(cost, th+1, pcost);
        int b = cost[th] + solve(cost, th+2, pcost);

        pcost[th] = min(a, b);

        return pcost[th];
    }

public:
    int minCostClimbingStairs(vector<int>& cost) {

        vector<int> pcost(cost.size(), -1);

        return min(solve(cost, 0, pcost),
                   solve(cost, 1, pcost));
    }
};