class Solution {
public:
    unordered_map<int, vector<int>> graph;
    unordered_map<int, int> outdegre;
    unordered_map<int, int> indegre;
    vector<int> path;
    void addedge(int src, int dest) {
        graph[src].push_back(dest);
        outdegre[src]++;
        indegre[dest]++;
    }
    void dfs(int stnode) {
        while (!graph[stnode].empty()) {
            int next = graph[stnode].back();
            graph[stnode].pop_back();
            dfs(next);
        }
        path.push_back(stnode);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        for (int i = 0; i < pairs.size(); i++) {
            addedge(pairs[i][0], pairs[i][1]);
        }
        int st = pairs[0][0];
        for (auto& ele : outdegre) {
            int node = ele.first;
            if (outdegre[node] - indegre[node] == 1) {
                st = node;
                break;
            }
        }
        dfs(st);
        reverse(path.begin(), path.end());
        vector<vector<int>>ans;
        for (int i = 0; i < path.size() - 1; i++) {
            ans.push_back({path[i], path[i + 1]});
        }
       
        return ans;
    }
};