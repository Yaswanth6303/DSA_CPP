#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    /**
     * TC: O(2^n)
     * SC: O(n)
     */
    int climbStairsRecursive(int n) {
        if (n <= 1)
            return 1;

        return climbStairsRecursive(n - 1) + climbStairsRecursive(n - 2);
    }

    /**
     * TC: O(n)
     * SC: O(n)
     */
    int climbStairsMemoization(int n, vector<int>& dp) {
        if (n <= 1)
            return 1;

        if (dp[n] != -1)
            return dp[n];

        dp[n] = climbStairsMemoization(n - 1, dp) + climbStairsMemoization(n - 2, dp);

        return dp[n];
    }

    /**
     * TC: O(n)
     * SC: O(n)
     */
    int climbStairsTabulation(int n, vector<int>& dp) {
        if (n <= 1)
            return 1;

        dp[0] = 1;
        dp[1] = 1;

        for (int i = 2; i <= n; i++) {
            dp[i] = dp[i - 1] + dp[i - 2];
        }

        return dp[n];
    }

    /**
     * TC: O(n)
     * SC: O(1)
     */
    int climbStairsSpaceOptimized(int n) {
        if (n <= 1)
            return 1;

        int prev2 = 1;
        int prev1 = 1;

        for (int i = 2; i <= n; i++) {
            int curr = prev1 + prev2;

            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};

int main() {
    Solution sol;

    int n = 5;

    // Recursive approach
    cout << "Climbing Stairs using Recursion: " << sol.climbStairsRecursive(n) << endl;

    // Memoization approach
    vector<int> dp(n + 1, -1);

    cout << "Climbing Stairs using Memoization: " << sol.climbStairsMemoization(n, dp) << endl;

    // Tabulation approach
    fill(dp.begin(), dp.end(), -1);

    cout << "Climbing Stairs using Tabulation: " << sol.climbStairsTabulation(n, dp) << endl;

    // Space Optimized approach
    cout << "Climbing Stairs Space Optimized: " << sol.climbStairsSpaceOptimized(n) << endl;

    return 0;
}
