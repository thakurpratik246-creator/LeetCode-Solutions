class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1) ;
        long long ans = 0 ;
        for(int i = 0; i < s.length() ; i++) {
            int c = s[i] - 'a' ;
            ans += 1LL * (i - last[c]) * (s.length() - i) ;
            last[c] = i ;
        }

        return ans ;
    }
};