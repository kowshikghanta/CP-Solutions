class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long right = 0;
        for (int i: nums) {
            right += i;
        }

        int ans = numeric_limits<int>::max();
        int min_idx = -1;
        long long sum = 0;
        for (int i = 0; i < n ; i++) {
            sum += nums[i];
            right -= nums[i];
            if (i == n - 1) {
                if (ans > sum / n) {
                    ans = sum / n;
                    min_idx = i;
                }
            }
            else if (ans > abs(sum / (i + 1) - right / (n - i - 1))) {
                ans = abs(sum / (i + 1) - right / (n - i - 1));
                min_idx = i;
            }
        }

        return min_idx;
    }
};