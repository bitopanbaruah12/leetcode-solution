class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char,int> mp;

        for(char x:s){
            mp[x]++;
        }

        int ans;
        for(char x:t){
            if(mp[x]>0){
                mp[x]--;
            }
            else{
                ans=x;
            }
        }
        return ans;
    }
};