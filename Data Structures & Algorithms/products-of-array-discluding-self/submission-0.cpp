class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> p(nums.size(),1);
        vector<int> s(nums.size(),1);
        vector<int> res(nums.size(),1);
        int pb = 1;
        int pf=1;

        for(int i=0; i<nums.size(); i++)
        {
            p[i] = p[i]*pf;
            pf = pf*nums[i];
            
        }
        for(int i=nums.size()-1; i>=0; i--)
        {
            s[i] = s[i]*pb;
            pb = pb*nums[i]; 
        }
        for(int i=0; i<nums.size(); i++)
        {
            res[i] = p[i]*s[i];
        }
        return res;
    }
};



