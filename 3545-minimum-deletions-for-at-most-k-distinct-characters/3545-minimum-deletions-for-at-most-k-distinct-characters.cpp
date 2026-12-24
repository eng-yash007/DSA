class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (char c : s) {
            mp[c]++;
        }

        int ans = 0;

        while (mp.size() > k) {
            int mini = INT_MAX;
            char ch;

            for (auto it : mp) {
                if (it.second < mini) {
                    mini = it.second;
                    ch = it.first;
                    
                }
            }
            ans += mini;
            mp.erase(ch);
        }
        return ans;
    }
};