class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> m1;
        unordered_map<char,int> m2;
        if(s.length()!=t.length())
            return false;
        else
        {
            for(auto i : s)
            {
                m1[i]++;
            }
            for(auto i: t)
                m2[i]++;
            
            if(m1 != m2)
                return false;
                
        }
        return true;
    }
};
