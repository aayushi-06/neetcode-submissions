class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // vector<int> ans(0);
        // int first = 0;
        // int last = nums.size()-1;
        // // cout<<last;
        // int sum =0;
        // while(first != last)
        // {
        //     sum = (nums[first]+nums[last]);
        //     if(sum == target)
        //     {
        //         ans.push_back(first);
        //         ans.push_back(last);
        //         // for(auto i:nums)
        //         // {
        //         //     cout<<i<<" ";
        //         // }
        //         // return {first,last};
        //     }
        //     if(sum < target)
        //         first++;
        //     else 
        //         last--;   
            
        // }
        vector<int> ans(0);
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]] = i;
        }

        for(int i=0;i<nums.size();i++)
        {
            int diff = target-nums[i];
            auto it = m.find(diff);
            if(it != m.end())
            {
                if(i!=it->second)
                {
                ans.push_back(i);
                ans.push_back(it->second);
                break;
                }
            }

        }
        
        return ans;
    }
};
