class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {

        int sum = accumulate(stones.begin(), stones.end(), 0);

        vector<bool> dp(sum + 1, false);

        dp[0] = true;

        for (int i = 0; i < stones.size(); i++) {

            for (int s = sum; s >= stones[i]; s--) {

                dp[s] = dp[s] || dp[s - stones[i]];
            }
        }

        int mini = INT_MAX;

        for (int s = 0; s <= sum / 2; s++) {

            if (dp[s])
                mini = min(mini, sum - 2 * s);
        }

        return mini;
    }
};