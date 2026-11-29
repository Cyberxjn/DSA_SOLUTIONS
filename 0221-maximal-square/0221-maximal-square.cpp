class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        
        // dp[r][c] stores the side length of the largest square 
        // whose bottom-right corner is at matrix[r-1][c-1]
        vector<vector<int>> dp(rows + 1, vector<int>(cols + 1, 0));
        int maxSide = 0;
        
        for (int r = 1; r <= rows; r++) {
            for (int c = 1; c <= cols; c++) {
                // Only build a square if the current cell is '1'
                if (matrix[r - 1][c - 1] == '1') {
                    dp[r][c] = 1 + min({
                        dp[r - 1][c],     // Top
                        dp[r][c - 1],     // Left
                        dp[r - 1][c - 1]  // Top-left diagonal
                    });
                    
                    maxSide = max(maxSide, dp[r][c]);
                }
            }
        }
        
        // Problem asks for the area, not the side length
        return maxSide * maxSide;
    }
};
