class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size() ;
        vector<int> prefix(n, 1) ;
        vector<int> suffix(n, 1) ;

        for(int i = 1 ; i < nums.size() ; i++) {
            if(nums[i - 1] <= nums[i]) {
                prefix[i] = prefix[i-1] + 1 ;
            }           
        }

        for(int i = n - 2 ; i >=0 ; i--) {
            if(nums[i] <= nums[i + 1]) {
                suffix[i] = suffix[i+1] + 1 ;
            }
        }

        int ans = min(ranges::max(prefix) + 1, n) ;
        for(int i = 1 ; i < n-1 ; i++) {
            if(nums[i-1] <= nums[i+1]) {
                ans = max(ans, prefix[i-1] + 1 + suffix[ i + 1]) ;
            }
        }

        return ans ;
    }
};