#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestPrefix(string s) {
        int base = 31, mod = 1000000007;
        int n = s.length();

        long long prefix = 0, suffix = 0, pow = 1;
        int res = 0;

        for (int i = 0; i < n - 1; i++) {

            prefix = (prefix * base + (s[i] - 'a' + 1)) % mod;

            suffix = (suffix + pow * (s[n - 1 - i] - 'a' + 1)) % mod;

            pow = (pow * base) % mod;

            if (prefix == suffix) {
                res = i + 1;
            }
        }

        return s.substr(0, res);
    }
};