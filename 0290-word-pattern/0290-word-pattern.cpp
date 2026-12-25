class Solution {
public:
    bool wordPattern(string pattern, string s) {
        

        unordered_map<char, string> mp1;
        unordered_map<string, char> mp2;
        vector<string> t;
            string ans ="";
        for (int i = 0; i < s.size(); i++) {
            
            if (s[i] == ' ') {
                t.push_back(ans);
                ans ="";
                
            }
            else{
                 ans += s[i] ;
            }
           
        }
        t.push_back(ans);
        if(t.size()!=pattern.size()){
            return false;
        }

        for (int i = 0; i < pattern.size(); i++) {

            if (mp1.count(pattern[i]) && mp1[pattern[i]] != t[i]) {
                return false;
            }
            if (mp2.count(t[i])&&mp2[t[i]]!=pattern[i]){
                return false;
            }
            mp1[pattern[i]]=t[i];
            mp2[t[i]]=pattern[i];
        }
        return true;
    }
};