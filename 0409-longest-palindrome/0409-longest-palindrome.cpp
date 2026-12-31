class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> mp;

        for (char x : s) {
            mp[x]++;
        }
        int count = 0;
        for (auto it : mp) {
            if (it.second % 2 == 0) {
                count += it.second;
            }
        }
        int maxi = 0;
        for (auto it : mp) {
            if (it.second % 2 != 0 && it.second > 2) {
                count += it.second - 1;
            }
            if(it.second%2!=0){
                maxi++;
            }
        }
        if(maxi>0){
            count++;
        }
        return count;
    }
};