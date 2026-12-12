class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int i = 0;
        int j = nums.size() - 1;
        vector<long long> nums_selected;

        while (i <= j) {
            if (abs(nums[i]) > abs(nums[j])) {
                nums_selected.push_back(nums[i]);
                i++;
            } else {
                nums_selected.push_back(nums[j]);
                j--;
            }
            if (nums_selected.size() == 3) {
                break;
            }
        }

        if (nums_selected[1] == 0 && nums_selected[2] == 0) {
            return 0;
        }

        return abs(nums_selected[0] * nums_selected[1] * 100000LL);
    }
};