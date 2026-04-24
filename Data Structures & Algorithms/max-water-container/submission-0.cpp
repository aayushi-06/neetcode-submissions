class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans = 0;
        for(int i = 0; i<heights.size();i++){
                for(int j = heights.size() - 1;j > i;j--){
                    int l = min(heights[i], heights[j]);
                    int b = j -i;
                    ans = max(ans, l*b);
                }

        }
        return ans;
    }
};
