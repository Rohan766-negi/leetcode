class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {

        int prev = 0;
        int prev1 = 0;

        for (int i = 2; i <= cost.size(); i++) {

            int curr = min(cost[i-1] + prev,
                           cost[i-2] + prev1);

            prev1 = prev;
            prev = curr;
        }

        return prev;
    }
};