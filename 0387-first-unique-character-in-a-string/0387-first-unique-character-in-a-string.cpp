class Solution {
public:
    int firstUniqChar(string s) {
        // unordered_map<int, int> mp;

        // for (int x : s) {
        //     mp[x]++;
        // }

        // for (int i = 0; i < s.size(); i++) {
        //     if(mp[s[i]]==1){
        //         return i;
        //     }
        // }
        // return -1;

        int freq[26] = {0};

        for (char x : s) {
            freq[x - 'a']++;
        }

        for(int i=0;i<s.size();i++){
            if(freq[s[i]-'a']==1){
                return i;
            }
        }
        return -1;
    }
};