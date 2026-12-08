#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> leadersBrute(vector<int>& nums) {
        int n = nums.size();
        vector<int> result;

        for (int i = 0; i < n; i++) {
            bool leader = true;
            for (int j = i + 1; j < n; j++) {
                if (nums[j] >= nums[i]) {
                    leader = false;
                    break;
                }
            }

            if (leader)
                result.push_back(nums[i]);
        }

        return result;
    }

    vector<int> leadersOptimal(vector<int>& nums) {
        int n = nums.size();
        vector<int> result;

        int lastElement = nums[n - 1];
        result.push_back(nums[n - 1]);

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] > lastElement) {
                result.push_back(nums[i]);
                lastElement = nums[i];
            }
        }

        reverse(result.begin(), result.end());

        return result;
    }
};

int main() {
    vector<int> nums = {10, 22, 12, 3, 0, 6};

    Solution sol;

    vector<int> resultBrute = sol.leadersBrute(nums);

    cout << "Leaders in the array are(Brute): ";
    for (int i = 0; i < resultBrute.size(); i++) {
        cout << resultBrute[i] << " ";
    }
    cout << endl;

    vector<int> resultOptimal = sol.leadersOptimal(nums);

    cout << "Leaders in the array are(Optimal): ";
    for (int i = 0; i < resultOptimal.size(); i++) {
        cout << resultBrute[i] << " ";
    }
    cout << endl;

    return 0;
}
