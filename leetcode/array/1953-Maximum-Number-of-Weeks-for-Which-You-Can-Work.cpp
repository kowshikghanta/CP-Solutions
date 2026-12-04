class Solution {
public:
    long long numberOfWeeks(vector<int>& milestones) {
        long long sum = 0, mx = 0;

        for (auto x : milestones) {
            sum += x;
            mx = max(mx, (long long)x);
        }

        long long rest = sum - mx;

        return min(sum, 2 * rest + 1);
    }
};