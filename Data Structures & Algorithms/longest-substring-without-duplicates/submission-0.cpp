class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> win;
        int l=0, len=0;

        for(int r=0; r<s.length(); r++)
        {
            while(win.count(s[r]))
            {
                win.erase(s[l]);
                l++;
            }
            win.insert(s[r]);
            len = max(len,r-l+1);
        }

        return len;
    }
};
