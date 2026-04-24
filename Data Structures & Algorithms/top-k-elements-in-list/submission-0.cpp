class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        vector<int> res;
        for(auto i : nums)
        {
            m[i]++;
        }
        while(k!=0)
        {
            pair<int,int> p = {0,0};
            for(auto i : m)
            {
                if(p.second < i.second)
                {
                    p = {i.first,i.second};
                }
            }
            res.push_back(p.first);
            m[p.first] = -1;
            k--;
        }
        return res;
    }
};
