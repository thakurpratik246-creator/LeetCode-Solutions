class Solution {
public:
    string getHint(string secret, string guess) {
        unordered_map<char, int> mp;

        int x = 0, y = 0;

        for(int i = 0; i < secret.size(); i++) {
            if(secret[i] == guess[i]) {
                x++;
            }
            else {
                mp[secret[i]]++;
            }
        }

        for(int i = 0; i < guess.size(); i++) {
            if(secret[i] != guess[i] && mp[guess[i]] > 0) {
                y++;
                mp[guess[i]]--;
            }
        }

        string ans = to_string(x) + "A" + to_string(y) + "B";
        return ans;
    }
};