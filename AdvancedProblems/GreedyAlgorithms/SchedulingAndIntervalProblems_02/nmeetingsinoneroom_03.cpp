#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxMeetings(vector<int>& start, vector<int>& end) {
        int n = start.size();

        // Store {end time, start time} for each meeting
        vector<pair<int, int>> meetings;
        for (int i = 0; i < n; i++) {
            meetings.push_back({end[i], start[i]});
        }

        // Sort in ASCENDING order of end time (earliest finishing first)
        sort(meetings.begin(), meetings.end());

        int count = 1;                   // first meeting is always picked
        int lastEnd = meetings[0].first; // end time of last picked meeting

        for (int i = 1; i < n; i++) {
            // Pick meeting only if it starts AFTER the last one ends
            if (meetings[i].second > lastEnd) {
                count++;
                lastEnd = meetings[i].first;
            }
        }

        return count;
    }
};

int main() {
    Solution sol;

    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> end = {2, 4, 6, 7, 9, 9};

    cout << sol.maxMeetings(start, end) << endl;
    return 0;
}
