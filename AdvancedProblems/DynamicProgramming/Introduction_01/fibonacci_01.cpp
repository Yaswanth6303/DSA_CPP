#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Solution {
public:
    /**
     * TC: O(2^n)
     * SC: O(n)
     */
    int fibonacciRecursive(int n) {
        if (n <= 1)
            return n;

        return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
    }

    /**
     * TC: O(n)
     * SC: O(n)
     */
    long long fibonacciMemoization(int n, vector<long long>& dp) {
        if (n <= 1)
            return n;

        if (dp[n] != -1)
            return dp[n];

        dp[n] = fibonacciMemoization(n - 1, dp) + fibonacciMemoization(n - 2, dp);
        return dp[n];
    }

    /**
     * TC: O(n)
     * SC: O(n)
     */
    long long fibonacciTabulation(int n, vector<long long>& dp) {
        if (n <= 1)
            return n;

        dp[0] = 0;
        dp[1] = 1;

        for (int i = 2; i <= n; i++) {
            dp[i] = dp[i - 1] + dp[i - 2];
        }

        return dp[n];
    }

    long long fibonacciSpaceOptimized(int n) {
        if (n <= 1)
            return n;

        long long prev2 = 0;
        long long prev1 = 1;

        for (int i = 2; i <= n; i++) {
            long long curr = prev1 + prev2;

            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};

int main() {
    Solution sol;

    int n = 10;

    // Recursive approach
    cout << "Fibonacci using Recursion: " << sol.fibonacciRecursive(n) << endl;

    // Memoization approach
    vector<long long> dp(n + 1, -1);

    cout << "Fibonacci using Memoization: " << sol.fibonacciMemoization(n, dp) << endl;

    // Tabulation approach
    fill(dp.begin(), dp.end(), -1);

    cout << "Fibonacci using Tabulation: " << sol.fibonacciTabulation(n, dp) << endl;

    // Space Optimized approach
    cout << "Fibonacci Space Optimized: " << sol.fibonacciSpaceOptimized(n) << endl;

    return 0;
}
