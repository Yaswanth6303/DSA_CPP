#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int candyBrute(vector<int>& r) {
        int n = r.size();
        vector<int> left(n), right(n);

        left[0] = 1;
        for (int i = 1; i < n; i++)
            left[i] = (r[i] > r[i - 1]) ? left[i - 1] + 1 : 1;

        right[n - 1] = 1;
        for (int i = n - 2; i >= 0; i--)
            right[i] = (r[i] > r[i + 1]) ? right[i + 1] + 1 : 1;

        int sum = 0;
        for (int i = 0; i < n; i++)
            sum += max(left[i], right[i]);
        return sum;
    }

    int candyBetter(vector<int>& r) {
        int n = r.size();
        vector<int> left(n);

        left[0] = 1;
        for (int i = 1; i < n; i++)
            left[i] = (r[i] > r[i - 1]) ? left[i - 1] + 1 : 1;

        int right = 1, curr = 1;
        int sum = max(1, left[n - 1]);
        for (int i = n - 2; i >= 0; i--) {
            curr = (r[i] > r[i + 1]) ? right + 1 : 1;
            sum += max(left[i], curr);
            right = curr;
        }
        return sum;
    }

    int candyOptimal(vector<int>& r) {
        int n = r.size();
        int sum = 1, i = 1;

        while (i < n) {
            if (r[i] == r[i - 1]) { // flat: reset to 1
                sum += 1;
                i++;
                continue;
            }

            int peak = 1; // rising slope
            while (i < n && r[i] > r[i - 1]) {
                peak++;
                sum += peak;
                i++;
            }

            int down = 1; // falling slope
            while (i < n && r[i] < r[i - 1]) {
                sum += down;
                down++;
                i++;
            }

            if (down > peak) // peak must exceed the longer side
                sum += down - peak;
        }
        return sum;
    }
};

int main() {
    Solution sol;

    vector<pair<vector<int>, int>> tests = {{{1, 0, 2}, 5},
                                            {{1, 2, 2}, 4},
                                            {{1}, 1},
                                            {{1, 2, 3, 4, 5}, 15},
                                            {{5, 4, 3, 2, 1}, 15},
                                            {{1, 3, 2, 2, 1}, 7},
                                            {{1, 2, 87, 87, 87, 2, 1}, 13},
                                            {{2, 2, 2}, 3},
                                            {{0, 2, 4, 3, 2, 1, 1, 3, 5, 6, 4, 0, 0}, 29}};

    for (auto& [ratings, expected] : tests) {
        int b = sol.candyBrute(ratings);
        int bt = sol.candyBetter(ratings);
        int o = sol.candyOptimal(ratings);

        cout << "[";
        for (int i = 0; i < (int)ratings.size(); i++)
            cout << ratings[i] << (i + 1 < (int)ratings.size() ? "," : "");
        cout << "]  expected: " << expected << " | brute: " << b << " | better: " << bt
             << " | optimal: " << o
             << (b == expected && bt == expected && o == expected ? "  ✓" : "  ✗ MISMATCH") << "\n";
    }
    return 0;
}
