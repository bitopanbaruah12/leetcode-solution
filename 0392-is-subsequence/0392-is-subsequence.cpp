class Solution {
public:
    bool isSubsequence(string s, string t) {
        int point_s = 0;
        int point_t = 0;
        if(t.size()==0&&s.size()==0){
            return true;
        }
        if(t.size()==0){
            return false;
        }
        
        

        while (point_s < s.size()) {
            if (point_t > t.size() - 1) {
                return false;
            }
            if (s[point_s] == t[point_t]) {
                point_s++;
                point_t++;
            } else {
                point_t++;
            }
        }
        return true;
    }
};