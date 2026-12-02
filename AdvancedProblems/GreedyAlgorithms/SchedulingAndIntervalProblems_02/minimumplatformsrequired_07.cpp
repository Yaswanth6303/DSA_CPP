#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPlatformBrute(vector<int>& arrival, vector<int>& departure) {
        int n = arrival.size();

        int platformsRequired = 1;
        for (int i = 0; i < n; i++) {
            int count = 1;
            for (int j = 0; j < n; j++) {
                if (i != j) {
                    if (arrival[i] >= arrival[j] && departure[j] >= arrival[i]) {
                        count++;
                    }

                    platformsRequired = max(platformsRequired, count);
                }
            }
        }

        return platformsRequired;
    }

    int findPlatformOptimal(vector<int>& arrival, vector<int>& departure) {
        int n = arrival.size();

        if (n == 0)
            return 0;

        sort(arrival.begin(), arrival.end());
        sort(departure.begin(), departure.end());

        int i = 0;
        int j = 0;

        int count = 1;
        int platformsRequired = 1;

        while (i < n && j < n) {
            if (arrival[i] <= departure[j]) {
                count++;
                platformsRequired = max(platformsRequired, count);
                i++;
            } else {
                count--;
                j++;
            }
        }

        return platformsRequired;
    }
};

int main() {
    Solution sol;

    vector<int> arrival = {900, 940, 950, 1100, 1500, 1800};
    vector<int> departure = {910, 1200, 1120, 1130, 1900, 2000};

    cout << "Brute Force: " << sol.findPlatformBrute(arrival, departure) << endl;

    cout << "Optimal: " << sol.findPlatformOptimal(arrival, departure) << endl;

    return 0;
}
