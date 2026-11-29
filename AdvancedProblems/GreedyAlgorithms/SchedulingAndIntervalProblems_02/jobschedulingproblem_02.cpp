#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> jobScheduling(vector<vector<int>>& jobs) {
        // Sort jobs in DESCENDING order of profit (jobs[i][2])
        sort(jobs.begin(), jobs.end(), [](vector<int>& a, vector<int>& b) { return a[2] > b[2]; });

        // Find the maximum deadline -> number of time slots
        int maxDeadline = 0;
        for (auto& job : jobs) {
            maxDeadline = max(maxDeadline, job[1]);
        }

        // slot[t] = -1 means time slot t is free (slots are 1-based)
        vector<int> slot(maxDeadline + 1, -1);

        int count = 0;       // number of jobs done
        int totalProfit = 0; // total profit earned

        for (auto& job : jobs) {
            // Try the latest free slot on or before this job's deadline
            for (int t = job[1]; t > 0; t--) {
                if (slot[t] == -1) {
                    slot[t] = job[0]; // assign job id to this slot
                    count++;
                    totalProfit += job[2];
                    break; // job placed, move to next job
                }
            }
        }

        return {count, totalProfit};
    }
};

int main() {
    Solution sol;

    // {id, deadline, profit}
    vector<vector<int>> jobs = {{1, 4, 20}, {2, 1, 10}, {3, 1, 40}, {4, 1, 30}};

    vector<int> ans = sol.jobScheduling(jobs);
    cout << ans[0] << " " << ans[1] << endl; // Expected: 2 60

    return 0;
}
