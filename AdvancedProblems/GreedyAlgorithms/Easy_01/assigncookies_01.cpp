#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaximumCookieStudents(vector<int>& students, vector<int>& cookies) {
        int n = students.size();
        int m = cookies.size();

        int i = 0; // Number of students got the cookie
        int j = 0;

        sort(students.begin(), students.end());
        sort(cookies.begin(), cookies.end());

        while (i < n && j < m) {
            if (cookies[j] >= students[i]) {
                i++;
            }
            j++;
        }

        return i;
    }
};

int main() {
    vector<int> students = {1, 2};
    vector<int> cookies = {1, 2, 3};

    Solution sol;

    int result = sol.findMaximumCookieStudents(students, cookies);

    cout << "Number of students satisfied: " << result << endl;

    return 0;
}
