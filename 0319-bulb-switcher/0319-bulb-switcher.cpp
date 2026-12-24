class Solution {
public:
    int bulbSwitch(int n) {
        if(n == 1 || n == 0) {
            return n ;
        }

        int bulbs = 0 ;
        for(int i = 1 ; i * i <= n; i++) {
            if(i * i <= n) {
                bulbs++ ;
            }
        }

        return bulbs ;
    }
};