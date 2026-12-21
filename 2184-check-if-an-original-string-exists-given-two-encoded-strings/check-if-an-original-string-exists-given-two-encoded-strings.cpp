#include <bits/stdc++.h>
using namespace std;

class Solution {
    string a, b;
    int n, m;
    bitset<2001> seen[41][41]; 
    bool dfs(int i, int j, int diff) {
        if (i == n && j == m) return diff == 0;
        if (seen[i][j][diff + 1000]) return false;
        seen[i][j][diff + 1000] = true;

        if (i < n && isdigit(a[i])) {
            for (int k = i, v = 0; k < n && isdigit(a[k]); ++k) {
                v = v * 10 + (a[k] - '0');
                if (dfs(k + 1, j, diff + v)) return true;
            }
            return false;
        }
        if (j < m && isdigit(b[j])) {
            for (int k = j, v = 0; k < m && isdigit(b[k]); ++k) {
                v = v * 10 + (b[k] - '0');
                if (dfs(i, k + 1, diff - v)) return true;
            }
            return false;
        }
        if (diff > 0) return j < m && dfs(i, j + 1, diff - 1);
        if (diff < 0) return i < n && dfs(i + 1, j, diff + 1);
        return i < n && j < m && a[i] == b[j] && dfs(i + 1, j + 1, 0);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2;
        n = a.size(); m = b.size();
        for (auto& row : seen)
            for (auto& s : row) s.reset();
        return dfs(0, 0, 0);
    }
};