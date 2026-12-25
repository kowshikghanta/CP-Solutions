class Solution {
public:
    int countKthRoots(int l, int r, int k) {
        if (k == 1) {
            return r - l + 1;
        }

        int i = 0;
        int ans = 0;
        while (pow(i, k) <= r) {
            if (pow(i, k) < l) {
                i++;
                continue;
            }
            ans++;
            i++;
        }

        return ans;
    }
};