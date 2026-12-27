class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        if (n <= 1) return 0;

        // isPal[i][j] = true if s[i..j] is a palindrome
        vector<vector<bool>> isPal(n, vector<bool>(n, false));
        // dp[i] = minimum cuts needed for prefix s[0..i]
        vector<int> dp(n, 0);

        for (int i = 0; i < n; ++i) {
            dp[i] = i; // worst case: cut every character
            for (int j = 0; j <= i; ++j) {
                if (s[j] == s[i] && (i - j <= 2 || isPal[j + 1][i - 1])) {
                    isPal[j][i] = true;
                    if (j == 0) {
                        dp[i] = 0; // whole prefix s[0..i] is a palindrome
                    } else {
                        dp[i] = min(dp[i], dp[j - 1] + 1);
                    }
                }
            }
        }

        return dp[n - 1];
    }
};
