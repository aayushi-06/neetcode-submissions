class Solution {
   public:
    int trap(vector<int>& height) {
        int ans = 0;
        int maxl = height[0];
        int maxr = 0;
        int tmp;

        for(int i=0; i<height.size(); i++)
        {
            maxl = max(maxl,height[i]);
            // cout << "i = " << i << endl;
            // cout << "max l = " << maxl << endl;
            for (int j=i+1;j<height.size();j++)
            {
                maxr = max(maxr, height[j]);
                
            }
            // cout << "max r = "  << maxr << endl;
            tmp = min(maxl, maxr) - height[i];
            if(tmp>=0)
                ans = ans + tmp;
            // cout << "ans = "  << ans << endl;
            maxr = 0;
        }
        return ans;
    }
};
