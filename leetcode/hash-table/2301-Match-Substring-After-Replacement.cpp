class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        unordered_map<char, unordered_set<char>> hm;

        for (auto& i : mappings) {
            hm[i[0]].insert(i[1]);
        }

        for (int i = 0; i <= n - m; i++) {
            bool valid = true;

            for (int j = 0; j < m; j++) {
                if (s[i + j] == sub[j]) {
                    continue;
                }

                if (!hm[sub[j]].count(s[i + j])) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                return true;
            }
        }

        return false;
    }
};