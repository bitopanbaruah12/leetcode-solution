class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;

        for (int i = 0; i <= n; i++) {
            int no_1 = 0;
            int x=i;
            if (x == 0) {
                ans.push_back(0);
            }
            else{
                  while (x > 0) {
                if (x % 2 == 1) {
                    no_1++;
                }
                x /= 2;
            }
            ans.push_back(no_1);
            }

          
        }
        return ans;
    }
};