class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> graph;
        unordered_map<int, int> indegree;
        unordered_map<int, int> outdegree;
        for (vector<int>& i: pairs) {
            graph[i[0]].push_back(i[1]);
            indegree[i[1]]++;
            outdegree[i[0]]++;
        }
        int start = -1;
        for (const auto& [key, value] : outdegree) {
            int difference = value - indegree[key];

            if (difference == 1) {
                start = key;
                break;
            }
        }

        if (start == -1) {
            start = pairs[0][0];
        }

        vector<int> path;
        dfs(start, graph, path);
        reverse(path.begin(), path.end());


        vector<vector<int>> ans;

        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }

        return ans;
    }

    void dfs(int node, unordered_map<int, vector<int>>& graph, vector<int>& path) {

        while (!graph[node].empty()) {
            int next = graph[node].back();
            graph[node].pop_back();

            dfs(next, graph, path);
        }

        path.push_back(node);
    }
};