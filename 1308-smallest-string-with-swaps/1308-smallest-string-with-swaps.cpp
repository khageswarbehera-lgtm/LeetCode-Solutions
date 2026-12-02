class DSU {
public:
    vector<int> parent, rank;

    DSU(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

        if (rank[px] < rank[py]) {
            parent[px] = py;
        } else if (rank[px] > rank[py]) {
            parent[py] = px;
        } else {
            parent[py] = px;
            rank[px]++;
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        DSU dsu(n);

        for (auto &p : pairs) {
            dsu.unite(p[0], p[1]);
        }

        unordered_map<int, vector<char>> groups;

        for (int i = 0; i < n; i++) {
            groups[dsu.find(i)].push_back(s[i]);
        }

        for (auto &it : groups) {
            sort(it.second.rbegin(), it.second.rend());
        }

        string ans;

        for (int i = 0; i < n; i++) {
            int root = dsu.find(i);

            ans.push_back(groups[root].back());
            groups[root].pop_back();
        }

        return ans;
    }
};