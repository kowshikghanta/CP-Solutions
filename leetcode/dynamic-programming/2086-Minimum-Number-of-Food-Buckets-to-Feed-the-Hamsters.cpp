class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;
        int n = hamsters.size();
        int i = 0;

        while (i < n) {
            if (hamsters[i] != 'H' || (i != 0 && hamsters[i - 1] == 'F')) {
                i++;
                continue;
            }
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'F';
                ans++;
            }
            else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'F';
                ans++;
            }
            else {
                return -1;
            }
            i++;
        }

        return ans;
    }
};