class Solution {
public:
    vector<vector<int>> dp;

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        dp.assign(n, vector<int>(n + 1, -1));

        return recursion(nums, 0, n, -1);
    }

    int recursion(vector<int>& nums, int idx, int n, int prev) {
        if (idx == n) {
            return 0;
        }

        if (dp[idx][prev + 1] != -1) {
            return dp[idx][prev + 1];
        }

        int pick = 0;
        int not_pick = recursion(nums, idx + 1, n, prev);

        if (prev == -1 || nums[prev] < nums[idx]) {
            pick = 1 + recursion(nums, idx + 1, n, idx);
        }

        return dp[idx][prev + 1] = max(pick, not_pick);
    }
};