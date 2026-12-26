#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (t.empty() || s.empty())
            return "";

        int target[256] = {0};

        for (char ch : t) {
            target[(unsigned char)ch]++;
        }

        int n = s.length();
        int i = 0, j = 0;
        int count = 0;
        int required = t.length();
        int start = 0;
        int minLen = INT_MAX;

        while (j < n) {
            unsigned char rightChar = s[j];

            if (target[rightChar] > 0) {
                count++;
            }
            target[rightChar]--;

            while (count == required) {
                if (minLen > j - i + 1) {
                    minLen = j - i + 1;
                    start = i;
                }

                unsigned char leftChar = s[i];
                target[leftChar]++;

                if (target[leftChar] > 0) {
                    count--;
                }

                i++;
            }

            j++;
        }

        return (minLen == INT_MAX)
            ? ""
            : s.substr(start, minLen);
    }
int main() {
    Solution sol;

    string s = "ADOBECODEBANC";
    string t = "ABC";

    cout << "Minimum window substring: "
         << sol.minWindow(s, t) << endl;

    return 0;
}
};
