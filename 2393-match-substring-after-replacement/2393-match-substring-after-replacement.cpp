class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        bool can[128][128] = {};

        for (auto &m : mappings) {
            can[(int)m[0]][(int)m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for (int start = 0; start + m <= n; start++) {
            bool ok = true;

            for (int j = 0; j < m; j++) {
                char a = sub[j];
                char b = s[start + j];

                if (a == b) continue;

                if (!can[(int)a][(int)b]) {
                    ok = false;
                    break;
                }
            }

            if (ok) return true;
        }

        return false;
    }
};