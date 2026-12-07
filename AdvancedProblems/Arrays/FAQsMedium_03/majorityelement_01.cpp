#include <bits/stdc++.h>
#include <cmath>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    int majorityElementBrute(vector<int>& nums) {
        int n = nums.size();
        int element = -1;

        for (int i = 0; i < n; i++) {
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (nums[j] == nums[i]) {
                    count++;
                }
            }

            if (count > floor(n / 2)) {
                element = nums[i];
                break;
            }
        }

        return element;
    }

    int majorityElementBetter(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> mpp;

        for (int i = 0; i < n; i++) {
            mpp[nums[i]]++;
        }

        for (auto it : mpp) {
            int element = it.first;
            int count = it.second;

            if (count > floor(n / 2)) {
                return element;
            }
        }

        return -1;
    }

    int majorityElementOptimal(vector<int>& nums) {
        int n = nums.size();

        int count = 0;
        int element = -1;

        for (int i = 0; i < n; i++) {
            if (count == 0) {
                count = 1;
                element = nums[i];
            } else if (nums[i] == element) {
                count++;
            } else {
                count--;
            }
        }

        count = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == element) {
                count++;
            }
        }

        return element;
    }
};
