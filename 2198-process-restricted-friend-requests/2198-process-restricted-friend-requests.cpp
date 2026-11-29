class Solution {
public:
    vector<int> parent, rank_;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (rank_[a] < rank_[b]) swap(a, b);

        parent[b] = a;

        if (rank_[a] == rank_[b])
            rank_[a]++;
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        parent.resize(n);
        rank_.assign(n, 0);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for (auto &req : requests) {
            int u = req[0], v = req[1];

            int pu = find(u);
            int pv = find(v);

            bool valid = true;

            for (auto &r : restrictions) {
                int x = r[0];
                int y = r[1];

                int px = find(x);
                int py = find(y);

                // If merging pu and pv makes x and y connected
                if ((px == pu && py == pv) ||
                    (px == pv && py == pu)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                unite(u, v);
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};