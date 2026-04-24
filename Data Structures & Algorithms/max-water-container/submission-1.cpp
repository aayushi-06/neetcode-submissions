class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans = 0;    
        int l,r, len,b;    
        for(int i=0;i<heights.size();i++)
        {
             l=i;
             r=heights.size()-1;
             while(l<r)
             {
                len = min(heights[l],heights[r]);
                b = r-l;
                ans = max(ans,len*b);
                r--;
             }
        }
        return ans;
    }
};
