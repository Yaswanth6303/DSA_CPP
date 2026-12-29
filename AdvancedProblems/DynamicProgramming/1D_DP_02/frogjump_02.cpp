
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    /**
     * TC: O(2^n)
     * SC: O(n)
     */
    int frogJumpRecursion(int index, vector<int>& heights) {
        if (index == 0)
            return 0;

        int jumpone =
            frogJumpRecursion(index - 1, heights) + abs(heights[index] - heights[index - 1]);

        int jumptwo = INT_MAX;
        if (index > 1) {
            jumptwo =
                frogJumpRecursion(index - 2, heights) + abs(heights[index] - heights[index - 2]);
        }

        return min(jumpone, jumptwo);
    }

    /**
     * TC: O(n)
     * SC: O(n)
     */
    int frogJumpMemoization(int index, vector<int>& heights, vector<int>& dp) {
        if (index == 0)
            return 0;

        if (dp[index] != -1)
            return dp[index];

        int jumpone =
            frogJumpMemoization(index - 1, heights, dp) + abs(heights[index] - heights[index - 1]);

        int jumptwo = INT_MAX;
        if (index > 1) {
            jumptwo = frogJumpMemoization(index - 2, heights, dp) +
                      abs(heights[index] - heights[index - 2]);
        }

        return dp[index] = min(jumpone, jumptwo);
    }

    /**
     * TC: O(n)
     * SC: O(n)
     */
    int frogJumpTabulation(vector<int>& heights) {
        int n = heights.size();

        vector<int> dp(n, 0);

        dp[0] = 0;

        for (int i = 1; i < n; i++) {
            int jumpone = dp[i - 1] + abs(heights[i] - heights[i - 1]);

            int jumptwo = INT_MAX;

            if (i > 1) {
                jumptwo = dp[i - 2] + abs(heights[i] - heights[i - 2]);
            }

            dp[i] = min(jumpone, jumptwo);
        }

        return dp[n - 1];
    }

    /**
     * TC: O(n)
     * SC: O(1)
     */
    int frogJumpSpaceOptimization(vector<int>& heights) {
        int n = heights.size();

        int prev = 0;
        int prev2 = 0;

        for (int i = 1; i < n; i++) {
            int jumpone = prev + abs(heights[i] - heights[i - 1]);

            int jumptwo = INT_MAX;

            if (i > 1) {
                jumptwo = prev2 + abs(heights[i] - heights[i - 2]);
            }

            int curr = min(jumpone, jumptwo);

            prev2 = prev;
            prev = curr;
        }

        return prev;
    }
};

int main() {
    Solution obj;

    vector<int> heights = {10, 20, 30, 10};
    int n = heights.size();

    // Recursion
    cout << "Recursion: " << obj.frogJumpRecursion(n - 1, heights) << endl;

    // Memoization
    vector<int> dp(n, -1);
    cout << "Memoization: " << obj.frogJumpMemoization(n - 1, heights, dp) << endl;

    // Tabulation
    cout << "Tabulation: " << obj.frogJumpTabulation(heights) << endl;

    // Space Optimization
    cout << "Space Optimization: " << obj.frogJumpSpaceOptimization(heights) << endl;

    return 0;
}
