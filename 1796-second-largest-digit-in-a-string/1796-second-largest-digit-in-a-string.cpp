class Solution {
public:
    int secondHighest(string s) {
        set<char> st ;
        vector<char> nums ;
        for(int i = 0 ; i < s.size() ; i++) {
            if((s[i] >= '0' && s[i] <= '9') && (st.find(s[i]) == st.end())) {
                st.insert(s[i]) ;
                nums.push_back(s[i]) ;
            }
        }

        if(nums.size() < 2) {
            return -1 ;
        }
        sort(nums.begin(), nums.end()) ;
        return nums[nums.size() - 2] - '0' ;
    }
};