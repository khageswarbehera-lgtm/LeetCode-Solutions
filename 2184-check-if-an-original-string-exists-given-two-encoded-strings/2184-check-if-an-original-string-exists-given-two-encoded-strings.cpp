class Solution {
public:
    int memo[41][41][2001];

    bool dfs(string &s1, string &s2, int i, int j, int diff) {

        // Both strings are completely processed
        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        // Check memoization
        int &res = memo[i][j][diff + 1000];

        if (res != -1) {
            return res;
        }

        res = 0;

        // Process numbers in s1
        if (i < s1.size() && isdigit(s1[i])) {

            int num = 0;

            for (int k = i; k < s1.size() &&
                 k < i + 3 && isdigit(s1[k]); k++) {

                num = num * 10 + (s1[k] - '0');

                if (dfs(s1, s2, k + 1, j, diff + num)) {
                    return res = 1;
                }
            }
        }

        // Process numbers in s2
        if (j < s2.size() && isdigit(s2[j])) {

            int num = 0;

            for (int k = j; k < s2.size() &&
                 k < j + 3 && isdigit(s2[k]); k++) {

                num = num * 10 + (s2[k] - '0');

                if (dfs(s1, s2, i, k + 1, diff - num)) {
                    return res = 1;
                }
            }
        }

        // Extra wildcard positions from s1
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {

            if (dfs(s1, s2, i, j + 1, diff - 1)) {
                return res = 1;
            }
        }

        // Extra wildcard positions from s2
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {

            if (dfs(s1, s2, i + 1, j, diff + 1)) {
                return res = 1;
            }
        }

        // Match two characters
        if (diff == 0 &&
            i < s1.size() &&
            j < s2.size() &&
            s1[i] == s2[j]) {

            if (dfs(s1, s2, i + 1, j + 1, 0)) {
                return res = 1;
            }
        }

        return res;
    }

    bool possiblyEquals(string s1, string s2) {

        memset(memo, -1, sizeof(memo));

        return dfs(s1, s2, 0, 0, 0);
    }
};
