class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        int ans = 0;

        // 1. Normal pyramids: apex at (r, c), expands downward (r + 1)
        vector<vector<int>> dp(m, vector<int>(n, 0));
        for (int r = m - 1; r >= 0; r--) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 1) {
                    if (r + 1 < m) {
                        int left = (c - 1 >= 0) ? dp[r + 1][c - 1] : 0;
                        int mid = dp[r + 1][c];
                        int right = (c + 1 < n) ? dp[r + 1][c + 1] : 0;
                        dp[r][c] = 1 + min({left, mid, right});
                    } else {
                        dp[r][c] = 1;
                    }
                    if (dp[r][c] > 1) {
                        ans += dp[r][c] - 1;
                    }
                }
            }
        }

        // 2. Inverse pyramids: apex at (r, c), expands upward (r - 1)
        vector<vector<int>> inv(m, vector<int>(n, 0));
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 1) {
                    if (r - 1 >= 0) {
                        int left = (c - 1 >= 0) ? inv[r - 1][c - 1] : 0;
                        int mid = inv[r - 1][c];
                        int right = (c + 1 < n) ? inv[r - 1][c + 1] : 0;
                        inv[r][c] = 1 + min({left, mid, right});
                    } else {
                        inv[r][c] = 1;
                    }
                    if (inv[r][c] > 1) {
                        ans += inv[r][c] - 1;
                    }
                }
            }
        }

        return ans;
    }
};