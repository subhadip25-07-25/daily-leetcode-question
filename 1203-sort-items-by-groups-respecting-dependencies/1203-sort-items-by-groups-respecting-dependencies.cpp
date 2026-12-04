class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree) {

        queue<int> q;
        vector<int> ans;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (auto ele : adj[node]) {
                indegree[ele]--;

                if (indegree[ele] == 0) {
                    q.push(ele);
                }
            }
        }

        if (ans.size() != adj.size()) return {};

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign unique groups to -1 items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        // Step 2: Create two graphs
        vector<vector<int>> groupGraph(m);
        vector<vector<int>> itemGraph(n);

        vector<int> groupIndegree(m, 0);
        vector<int> itemIndegree(n, 0);

        // Step 3: Build graphs
        for (int i = 0; i < n; i++) {

            for (auto prev : beforeItems[i]) {

                // Same group -> item graph
                if (group[prev] == group[i]) {

                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;

                }

                // Different groups -> group graph
                else {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;

                }
            }
        }

        // Step 4: Topological sort groups
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        if (groupOrder.empty()) return {};

        // Step 5: Topological sort items
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);

        if (itemOrder.empty()) return {};

        // Step 6: Group items according to their group ID
        vector<vector<int>> orderedItems(m);

        for (auto item : itemOrder) {
            orderedItems[group[item]].push_back(item);
        }

        // Step 7: Construct final answer
        vector<int> ans;

        for (auto grp : groupOrder) {

            for (auto item : orderedItems[grp]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};