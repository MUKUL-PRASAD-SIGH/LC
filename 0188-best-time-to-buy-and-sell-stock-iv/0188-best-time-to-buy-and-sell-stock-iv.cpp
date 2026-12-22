class Solution {
public:
    int f(int i, int buy, vector<int>& prices,
          vector<vector<vector<int>>>& dp, int cap) {

        int n = prices.size();

        if (cap == 0 || i == n)
            return 0;

        if (dp[i][buy][cap] != -1)
            return dp[i][buy][cap];

        int profit = 0;

        if (buy == 1) {
            profit = max(
                -prices[i] + f(i + 1, 0, prices, dp, cap),
                f(i + 1, 1, prices, dp, cap)
            );
        }
        else {
            profit = max(
                prices[i] + f(i + 1, 1, prices, dp, cap - 1),
                f(i + 1, 0, prices, dp, cap)
            );
        }

        return dp[i][buy][cap] = profit;
    }

    int maxProfit(int k,vector<int>& prices) {

        int n = prices.size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(2, vector<int>(k+1, -1))
        );

        return f(0, 1, prices, dp, k);
    }
};