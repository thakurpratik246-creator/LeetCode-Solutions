class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size() ;
        long long minAvg = INT_MAX ;

        long long totalSum = 0 ;
        for(int i = 0 ; i < n ; i++) {
            totalSum += nums[i] ;
        }

        int ans = -1 ;
        long long prefixSum = 0 ;

        for(int i = 0 ; i < n ; i++) {
            prefixSum += nums[i] ;
            int leftAvg = prefixSum / (i + 1) ;

            int rightAvg = 0 ;
            if(i != n-1) {
                rightAvg = (totalSum - prefixSum) / (n - i - 1) ;
            }

            long long currAvg = abs(leftAvg - rightAvg) ;
            if(currAvg < minAvg) {
                minAvg = currAvg ;
                ans = i ; 
            }
        }

        return ans ;
    }
};