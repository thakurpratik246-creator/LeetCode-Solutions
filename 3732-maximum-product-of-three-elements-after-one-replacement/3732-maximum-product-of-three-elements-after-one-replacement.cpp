class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size() ;
        long long ans = 1 ;
        for(int i = 0 ; i < nums.size() ; i++) {
            if(nums[i] < 0) {
                nums[i] *= -1 ; 
            }
        }
        sort(nums.begin() , nums.end()) ;

        ans *= (long long)nums[n - 1] * (long long)nums[n - 2] * pow(10, 5) ;
        return ans ;
    }
};