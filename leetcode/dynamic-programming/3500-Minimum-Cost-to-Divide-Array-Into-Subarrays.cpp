
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> ps(n + 1, 0);
        vector<long long> pc(n + 1, 0);

        for (int i = 0; i < n; i++) {
            ps[i + 1] = ps[i] + nums[i];
            pc[i + 1] = pc[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                long long cur = ps[j + 1] * (pc[j + 1] - pc[i])
                              + k * (pc[n] - pc[i])
                              + dp[j + 1];

                dp[i] = min(dp[i], cur);
            }
        }

        return dp[0];
    }
};
