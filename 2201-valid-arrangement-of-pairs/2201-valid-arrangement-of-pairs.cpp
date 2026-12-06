
class Solution {
public:
    unordered_map<int, vector<int>> adj;
    unordered_map<int, int> indegree, outdegree;

    vector<vector<int>> ans;

    void dfs(int node) {

        // Visit all outgoing edges
        while (!adj[node].empty()) {

            int next = adj[node].back();
            adj[node].pop_back();

            dfs(next);
            
            // Add edge after DFS finishes
            ans.push_back({node, next});
        }
    }

    vector<vector<int>> validArrangement(
        vector<vector<int>>& pairs
    ) {

        // Step 1: Build directed graph
        for (auto& p : pairs) {

            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            outdegree[u]++;
            indegree[v]++;
        }

        // Step 2: Find starting node
        int start = pairs[0][0];

        for (auto& [node, degree] : outdegree) {

            if (degree - indegree[node] == 1) {
                start = node;
                break;
            }
        }

        // Step 3: Apply Hierholzer's Algorithm
        dfs(start);

        // Step 4: Reverse the result
        reverse(ans.begin(), ans.end());

        return ans;
    }
};
