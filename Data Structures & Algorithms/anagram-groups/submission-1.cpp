class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;
        vector<vector<string>> res;
        vector<int> visited(strs.size(),0);
        for(int i=0; i<strs.size(); i++)
        {
            vector<string> vec;
            if(visited[i]==0)
            {
            vec.push_back(strs[i]);
            visited[i] = 1;
            for(int j=i+1; j<strs.size(); j++)
            {
                if(visited[j] == 0)
                {
                string s = strs[i];
                string sj = strs[j];
                std::sort(s.begin(), s.end());
                std::sort(sj.begin(), sj.end());
                if(s == sj)
                {
                    vec.push_back(strs[j]);
                    visited[j]=1;
                }
                }

            }
            res.push_back(vec);
            }
            // m.insert({act, [atc,cat,tac]});
        }
        return res;

    }
};
