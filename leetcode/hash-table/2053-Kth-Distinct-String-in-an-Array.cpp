class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, bool> hm;

        for (string s: arr) {
            if (hm.contains(s)) {
                hm[s] = false;
            } else {
                hm[s] = true;
            }
        }

        unordered_set<string> hs;

        for (const auto& [key, value]: hm) {
            if (value) {
                hs.insert(key);
            }
        }

        if (hs.size() < k) {
            return "";
        }

        int t = 0;

        for (int i = 0; i < arr.size(); i++) {
            if (hs.contains(arr[i])) {
                k--;
            }
            if (k == 0) {
                return arr[i];
            }
        }

        return "";
    }
};