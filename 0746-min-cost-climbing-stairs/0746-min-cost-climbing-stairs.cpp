#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        int prev2 = 0; // minimum cost to reach step i - 2
        int prev1 = 0; // minimum cost to reach step i - 1

        for (int i = 2; i <= n; ++i) {
            int curr = min(prev1 + cost[i - 1], prev2 + cost[i - 2]);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};
