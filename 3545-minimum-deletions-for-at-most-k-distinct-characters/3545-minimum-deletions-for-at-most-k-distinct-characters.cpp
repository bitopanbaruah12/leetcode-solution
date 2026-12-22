class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        vector<int> freq;
        for (char x : s) {
            mp[x]++;
        }
        for (auto x : mp) {
            freq.push_back(x.second);
        }
        sort(freq.begin(), freq.end());

        int count = 0;
        int n = mp.size();
        if (n > k) {
            int i = 0;
            while (n > k) {
                count += freq[i];
                i++;
                n--;
            }
        }
        return count;
    }
};