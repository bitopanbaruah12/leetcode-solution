class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // unordered_set<int> s;
        // for (int x : nums) {
        //     if (s.find(x) != s.end()) {
        //         return true;
        //     }
        //     s.insert(x);
        // }
        // return false;

        sort(nums.begin(), nums.end());
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1]) {
                return true;
            }
        }
        return false;
    }
};