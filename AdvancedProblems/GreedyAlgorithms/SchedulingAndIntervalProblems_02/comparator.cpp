#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<vector<int>> nums = {{4, 1}, {2, 6}, {6, 8}};
    sort(nums.begin(), nums.end(),
         [](const vector<int>& a, const vector<int>& b) { return a[1] > b[1]; });

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i][0] << " " << nums[i][1] << endl;
    }

    return 0;
}
