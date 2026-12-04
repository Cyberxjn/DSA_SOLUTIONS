class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        
        // Store indices of a strictly decreasing sequence from the left
        for (int i = 0; i < n; i++) {
            if (st.empty() || nums[i] < nums[st.top()]) {
                st.push(i);
            }
        }
        
        int max_width = 0;
        
        // Traverse from right to left to match the farthest possible right index
        for (int j = n - 1; j >= 0; j--) {
            while (!st.empty() && nums[j] >= nums[st.top()]) {
                max_width = max(max_width, j - st.top());
                st.pop();
            }
        }
        
        return max_width;
    }
};
