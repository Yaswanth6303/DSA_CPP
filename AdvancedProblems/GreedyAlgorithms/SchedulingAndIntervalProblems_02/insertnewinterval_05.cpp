#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> insertNewInterval(vector<vector<int>>& intervals,
                                          vector<int>& newInterval) {
        vector<vector<int>> result;
        int n = intervals.size();
        int i = 0;

        // Phase 1: intervals completely BEFORE newInterval (end < new start)
        while (i < n && intervals[i][1] < newInterval[0]) {
            result.push_back(intervals[i]);
            i++;
        }

        // Phase 2: OVERLAPPING intervals (start <= new end) -> merge them
        while (i < n && intervals[i][0] <= newInterval[1]) {
            newInterval[0] = min(newInterval[0], intervals[i][0]);
            newInterval[1] = max(newInterval[1], intervals[i][1]);
            i++;
        }
        result.push_back(newInterval); // add the merged interval

        // Phase 3: intervals completely AFTER newInterval
        while (i < n) {
            result.push_back(intervals[i]);
            i++;
        }

        return result;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> intervals = {{1, 2}, {3, 5}, {6, 7}, {8, 10}, {12, 16}};
    vector<int> newInterval = {4, 8};

    vector<vector<int>> ans = sol.insertNewInterval(intervals, newInterval);

    for (auto& it : ans) {
        cout << it[0] << " " << it[1] << endl;
    }

    return 0;
}
