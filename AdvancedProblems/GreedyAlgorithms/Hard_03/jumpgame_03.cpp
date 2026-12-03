#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int solve(vector<int>& nums, int i) {
        int n = nums.size();
        if (i >= n - 1)
            return 0;

        int best = INT_MAX;
        for (int j = 1; j <= nums[i]; j++)
            best = min(best, 1 + solve(nums, i + j));
        return best;
    }

    int jumpGame2Brute(vector<int>& nums) { return solve(nums, 0); }

    int jumpGame2Optimal(vector<int>& nums) {
        int n = nums.size();
        int jumps = 0, l = 0, r = 0;

        while (r < n - 1) {
            int farthest = 0;
            for (int i = l; i <= r; i++)
                farthest = max(farthest, i + nums[i]);
            l = r + 1;
            r = farthest;
            jumps++;
        }
        return jumps;
    }
};

int main() {
    Solution sol;

    vector<pair<vector<int>, int>> tests = {{{2, 3, 1, 1, 4}, 2},
                                            {{2, 3, 0, 1, 4}, 2},
                                            {{0}, 0},
                                            {{1, 2}, 1},
                                            {{2, 1}, 1},
                                            {{1, 1, 1, 1}, 3},
                                            {{1, 2, 3}, 2},
                                            {{5, 9, 3, 2, 1, 0, 2, 3, 3, 1, 0, 0}, 3}};

    for (auto& [nums, expected] : tests) {
        int b = sol.jumpGame2Brute(nums);
        int o = sol.jumpGame2Optimal(nums);

        cout << "[";
        for (int i = 0; i < (int)nums.size(); i++)
            cout << nums[i] << (i + 1 < (int)nums.size() ? "," : "");
        cout << "]  expected: " << expected << " | brute: " << b << " | optimal: " << o
             << (b == expected && o == expected ? "  ✓" : "  ✗ MISMATCH") << "\n";
    }
    return 0;
}
