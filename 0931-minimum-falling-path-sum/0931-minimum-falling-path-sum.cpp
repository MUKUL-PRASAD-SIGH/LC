class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m, 0));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(i == 0)
                    dp[i][j] = matrix[i][j];

                else {
                    int up = matrix[i][j];
                    if(i > 0) up += dp[i-1][j];
                    else up += 1e9;

                    int left = matrix[i][j];
                    if(j > 0) left += dp[i-1][j-1];
                    else left += 1e9;

                    int right = matrix[i][j];
                    if(j < m-1) right += dp[i-1][j+1];
                    else right += 1e9;

                    dp[i][j] = min(up, min(left, right));
                }
            }
        }

        int ans = INT_MAX;

        for(int j = 0; j < m; j++)
            ans = min(ans, dp[n-1][j]);

        return ans;
    }
};