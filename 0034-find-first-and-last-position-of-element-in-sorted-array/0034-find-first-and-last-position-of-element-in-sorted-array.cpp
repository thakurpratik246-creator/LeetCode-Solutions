class Solution {
public:
    
vector<int> searchRange(vector<int>& nums, int target) {
    int n = nums.size();
    int st = 0, end = n - 1, ans1 = -1;

    while(st <= end) {
        int mid = st + (end - st) / 2;

        if(nums[mid] == target) {
            ans1 = mid;
            end = mid - 1;
        }
        else if(nums[mid] < target) {
            st = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    end = n - 1;
    int ans2 = -1;
    st = (ans1 == -1) ? 0 : ans1;

    while(st <= end) {
        int mid = st + (end - st) / 2;

        if(nums[mid] == target) {
            ans2 = mid;
            st = mid + 1;
        }
        else if(nums[mid] > target) {
            end = mid - 1;
        }
        else {
            st = mid + 1;
        }
    }

    return {ans1, ans2};
}

};