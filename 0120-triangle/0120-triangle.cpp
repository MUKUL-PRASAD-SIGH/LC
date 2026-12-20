class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();

        vector<vector<int>> dp(n, vector<int>(n, 0));

        dp[0][0] = triangle[0][0];

        for(int i = 1; i < n; i++) {
            for(int j = 0; j <= i; j++) {

                int up = 1e9;
                if(j < i)
                    up = triangle[i][j] + dp[i-1][j];

                int diagonal = 1e9;
                if(j > 0)
                    diagonal = triangle[i][j] + dp[i-1][j-1];

                dp[i][j] = min(up, diagonal);
            }
        }

        int ans = INT_MAX;

        for(int j = 0; j < n; j++) {
            ans = min(ans, dp[n-1][j]);
        }

        return ans;
    }
};