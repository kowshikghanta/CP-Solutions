class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int p0 = 0, p1 = 0;

        if (n > t.size()) {
            return false;
        }

        for (char c : t) {
            if (p1 < n && s[p1] == c) {
                p1++;
            }

            if (p0 < n) {
                p1 = max(p1, p0 + 1);
            }

            if (p0 < n && s[p0] == c) {
                p0++;
            }

            if (p1 == n) return true;
        }

        return false;
    }
};