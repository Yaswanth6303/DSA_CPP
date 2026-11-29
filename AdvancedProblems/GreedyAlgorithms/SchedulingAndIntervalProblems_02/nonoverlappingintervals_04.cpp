#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumNonOverlappingIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if (n == 0)
            return 0;

        // Sort in ASCENDING order of end time (intervals[i][1])
        sort(intervals.begin(), intervals.end(),
             [](const vector<int>& a, const vector<int>& b) { return a[1] < b[1]; });

        int count = 1;                 // first interval is always picked
        int lastEnd = intervals[0][1]; // end of last picked interval

        for (int i = 1; i < n; i++) {
            // Pick if it starts at or after the last picked one ends
            if (intervals[i][0] >= lastEnd) {
                count++;
                lastEnd = intervals[i][1];
            }
        }

        return n - count;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> intervals = {{1, 2}, {2, 3}, {3, 4}, {1, 3}};

    cout << sol.maximumNonOverlappingIntervals(intervals) << endl; // Expected: 3

    return 0;
}
