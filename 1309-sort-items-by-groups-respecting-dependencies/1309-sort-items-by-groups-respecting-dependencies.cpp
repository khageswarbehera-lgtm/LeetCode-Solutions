
class Solution {
public:
    vector<int> topologicalSort(
        vector<vector<int>>& adj,
        vector<int>& indegree,
        int n
    ) {
        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        vector<int> result;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            result.push_back(node);

            for (int next : adj[node]) {
                indegree[next]--;

                if (indegree[next] == 0)
                    q.push(next);
            }
        }

        if (result.size() != n)
            return {};

        return result;
    }

    vector<int> sortItems(
        int n, int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems
    ) {
        // Step 1: Assign unique groups to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        // Step 2: Create two graphs
        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupAdj(m);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build both graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                // Item dependency
                itemAdj[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if (group[prev] != group[i]) {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort items
        vector<int> itemOrder = topologicalSort(
            itemAdj, itemIndegree, n
        );

        if (itemOrder.empty())
            return {};

        // Step 5: Topological sort groups
        vector<int> groupOrder = topologicalSort(
            groupAdj, groupIndegree, m
        );

        if (groupOrder.empty())
            return {};

        // Step 6: Store sorted items group-wise
        vector<vector<int>> orderedGroups(m);

        for (int item : itemOrder) {
            orderedGroups[group[item]].push_back(item);
        }

        // Step 7: Combine groups in sorted order
        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : orderedGroups[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
