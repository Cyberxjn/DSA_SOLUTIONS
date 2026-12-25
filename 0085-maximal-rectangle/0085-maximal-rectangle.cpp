#include <algorithm>
#include <stack>
#include <vector>

using namespace std;

class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) {
            return 0;
        }

        int width = static_cast<int>(matrix[0].size());
        vector<int> colRun(width, 0);
        int ans = 0;

        for (const auto& row : matrix) {
            for (int col = 0; col < width; ++col) {
                colRun[col] = (row[col] == '1') ? colRun[col] + 1 : 0;
            }

            stack<int> pending;
            for (int idx = 0; idx <= width; ++idx) {
                int bar = (idx < width) ? colRun[idx] : 0;
                while (!pending.empty() && colRun[pending.top()] >= bar) {
                    int height = colRun[pending.top()];
                    pending.pop();
                    int span = pending.empty() ? idx : idx - pending.top() - 1;
                    ans = max(ans, height * span);
                }
                pending.push(idx);
            }
        }

        return ans;
    }
};
