#include <vector>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
private:
    unordered_map<string, vector<int>> memo;

public:
    vector<int> diffWaysToCompute(string expression) {
        if (memo.count(expression)) {
            return memo[expression];
        }

        vector<int> results;

        for (int i = 0; i < expression.length(); ++i) {
            char c = expression[i];
            
            // Split the expression at each operator
            if (c == '+' || c == '-' || c == '*') {
                vector<int> left = diffWaysToCompute(expression.substr(0, i));
                vector<int> right = diffWaysToCompute(expression.substr(i + 1));

                // Combine every result from the left with every result from the right
                for (int a : left) {
                    for (int b : right) {
                        if (c == '+') results.push_back(a + b);
                        else if (c == '-') results.push_back(a - b);
                        else if (c == '*') results.push_back(a * b);
                    }
                }
            }
        }

        // Base case: if no operators were found, the expression is a single number
        if (results.empty()) {
            results.push_back(stoi(expression));
        }

        return memo[expression] = results;
    }
};
