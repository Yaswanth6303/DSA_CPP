#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubarraysWithSumBrute(vector<int>& nums, int goal) {
        int n = nums.size();
        int totalSubarrays = 0;

        for (int i = 0; i < n; i++) {
            int count = 0;
            for (int j = i; j < n; j++) {
                if (nums[j] == 1)
                    count += 1;
                if (count == goal) {
                    totalSubarrays += 1;
                }
            }
        }

        return totalSubarrays;
    }

    int atMost(vector<int>& nums, int goal) {
        if (goal < 0)
            return 0;

        int n = nums.size();
        int totalSubarrays = 0;

        int l = 0;
        int count = 0;

        for (int r = 0; r < n; r++) {
            count += nums[r];

            while (count > goal) {
                count -= nums[l];
                l++;
            }

            int length = r - l + 1;
            totalSubarrays += length;
        }

        return totalSubarrays;
    }

    int numSubarraysWithSumOptimal(vector<int>& nums, int goal) {
        return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};

int main() {}
