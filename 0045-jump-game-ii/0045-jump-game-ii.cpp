class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size() ;
        int goal = n - 1 , minSteps = 0 ;

        for(int i = 0 ; i < goal ; i++) {
            if(i + nums[i] >= goal) {
                minSteps++ ;
                goal = i ;
                i = -1 ;
            }
        }

        return minSteps ;
    }
};