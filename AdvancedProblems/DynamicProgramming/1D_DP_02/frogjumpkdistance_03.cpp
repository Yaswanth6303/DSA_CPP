
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // 1. Recursion
    // TC: O(K^N) (upper bound)
    // SC: O(N)
    int frogJumpRecursion(int index, vector<int>& heights, int k) {
        if (index == 0)
            return 0;

        int minEnergy = INT_MAX;

        for (int j = 1; j <= k; j++) {
            if (index - j >= 0) {
                int energy = frogJumpRecursion(index - j, heights, k) +
                             abs(heights[index] - heights[index - j]);

                minEnergy = min(minEnergy, energy);
            }
        }

        return minEnergy;
    }

    // 2. Memoization
    // TC: O(N * K)
    // SC: O(N) + O(N) recursion stack
    int frogJumpMemoization(int index, vector<int>& heights, int k, vector<int>& dp) {
        if (index == 0)
            return 0;

        if (dp[index] != -1)
            return dp[index];

        int minEnergy = INT_MAX;

        for (int j = 1; j <= k; j++) {
            if (index - j >= 0) {
                int energy = frogJumpMemoization(index - j, heights, k, dp) +
                             abs(heights[index] - heights[index - j]);

                minEnergy = min(minEnergy, energy);
            }
        }

        return dp[index] = minEnergy;
    }

    // 3. Tabulation
    // TC: O(N * K)
    // SC: O(N)
    int frogJumpTabulation(vector<int>& heights, int k) {
        int n = heights.size();

        vector<int> dp(n, INT_MAX);

        dp[0] = 0;

        for (int i = 1; i < n; i++) {
            for (int j = 1; j <= k; j++) {
                if (i - j >= 0) {
                    int energy = dp[i - j] + abs(heights[i] - heights[i - j]);

                    dp[i] = min(dp[i], energy);
                }
            }
        }

        return dp[n - 1];
    }

    // 4. Space Optimization
    // Not possible with O(1) space for general K.
};

int main() {
    Solution obj;

    vector<int> heights = {10, 20, 30, 10};
    int n = heights.size();
    int k = 3;

    // Recursion
    cout << "Recursion: " << obj.frogJumpRecursion(n - 1, heights, k) << endl;

    // Memoization
    vector<int> dp(n, -1);

    cout << "Memoization: " << obj.frogJumpMemoization(n - 1, heights, k, dp) << endl;

    // Tabulation
    cout << "Tabulation: " << obj.frogJumpTabulation(heights, k) << endl;

    return 0;
}
