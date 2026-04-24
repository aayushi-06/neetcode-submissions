class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        int l,r,a,sum;
        vector<vector<int>> res;
        vector<int> vec(3);

        for(int i=0; i<nums.size();i++)
        {
                a = nums[i];
                if(a>0)
                        break;
                
                if (i > 0 && nums[i] == nums[i - 1])
                        continue;

                l=i+1;
                r = nums.size()-1;

                while(l<r)
                {
                   sum = a+nums[l]+nums[r];
                   if(sum>0)
                        r--;
                   else if(sum<0)
                        l++;
                   else
                   {
                        vec[0] = nums[i];
                        vec[1] = nums[l];
                        vec[2] = nums[r];

                        res.push_back(vec);
                        
                        l++;
                        r--;
                        while (l < r && nums[l] == nums[l - 1])
                                l++;
                        while (l < r && nums[r] == nums[r + 1])
                                r--;
                   }
                }
        }
        return res;
    }
};
