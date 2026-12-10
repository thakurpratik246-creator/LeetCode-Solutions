class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mp;

        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        int idx = 0;

        while (idx < operations.size()) {
            int oldVal = operations[idx][0];
            int newVal = operations[idx][1];

            int i = mp[oldVal];

            nums[i] = newVal;

            mp.erase(oldVal);
            mp[newVal] = i;

            idx++;
        }

        return nums;
    }
};