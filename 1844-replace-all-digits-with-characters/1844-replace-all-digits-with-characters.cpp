class Solution {
public:
    char shift(char s, char s1) {
        return s + s1 - '0' ;
    }
    string replaceDigits(string s) {
        for(int i = 0 ; i < s.length() ; i++) {
            if(s[i] >= '0' && s[i] <= '9') {
                s[i] = shift(s[i - 1], s[i]) ;
            }
        }
        return s ;

    }
};