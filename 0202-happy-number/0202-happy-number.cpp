class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> s;

        while (n != 1) {
            if (s.find(n) != s.end()) {
                return false;
            }
            s.insert(n);
            int x = n;
            int ans = 0;
            while (x > 0) {
                int digit = x % 10;
                ans += digit * digit;
                x /= 10;
            }
            n = ans;
        }
        return true;
    }
};