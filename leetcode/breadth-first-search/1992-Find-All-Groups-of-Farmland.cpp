class Solution {
public:
    int m, n;
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (!visited[i][j] && land[i][j] == true) {
                    vector<int> temp;
                    temp.push_back(i);
                    temp.push_back(j);
                    temp.push_back(0);
                    temp.push_back(0);
                    dfs(land, i, j, visited, temp);
                    ans.push_back(temp);
                }
            }
        }

        return ans;
    }

    void dfs(vector<vector<int>>& land, int x, int y, vector<vector<bool>>& visited, vector<int>& temp) {
        visited[x][y] = true;
        temp[2] = max(temp[2], x);
        temp[3] = max(temp[3], y);
        vector<int> dx = {0, 1};
        vector<int> dy = {1, 0};

        for (int i = 0; i < 2; i++) {
            if (valid(land, visited, x + dx[i], y + dy[i])) {
                dfs(land, x + dx[i], y + dy[i], visited, temp);
            }
        }
    }

    bool valid(vector<vector<int>>& land, vector<vector<bool>>& visited, int i, int j) {
        return i < m && i >= 0 && j < n && j >= 0 && !visited[i][j] && land[i][j] == 1;
    }
};