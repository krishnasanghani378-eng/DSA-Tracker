        
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dp(n, vector<int>(m, 0));
        int ans = 0;

        // 1. Count normal pyramids
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 0)
                    continue;

                if (i == n - 1 || j == 0 || j == m - 1) {
                    dp[i][j] = 1;
                }
                else {
                    dp[i][j] = 1 + min({
                        dp[i + 1][j - 1],
                        dp[i + 1][j],
                        dp[i + 1][j + 1]
                    });
                }

                ans += dp[i][j] - 1;
            }
        }

        // Reset DP for inverted pyramids
        dp.assign(n, vector<int>(m, 0));

        // 2. Count inverted pyramids
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 0)
                    continue;

                if (i == 0 || j == 0 || j == m - 1) {
                    dp[i][j] = 1;
                }
                else {
                    dp[i][j] = 1 + min({
                        dp[i - 1][j - 1],
                        dp[i - 1][j],
                        dp[i - 1][j + 1]
                    });
                }

                ans += dp[i][j] - 1;
            }
        }

        return ans;
    }
};