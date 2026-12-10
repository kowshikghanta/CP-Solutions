class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> map;
        int n = nums.size();
        int m = operations.size();

        for (int i = 0; i < n; i++) {
            map[nums[i]] = i; 
        }

        for (int i = 0; i < m; i++) {
            map[operations[i][1]] = map[operations[i][0]];
            nums[map[operations[i][0]]] = operations[i][1];
        }

        return nums;
    }
};