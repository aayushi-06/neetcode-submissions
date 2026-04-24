class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int tmp=prices[0], ans=0, profit=0;
        
        for(int i=1; i<prices.size(); i++)
        {
            if(prices[i]<tmp)
            {
                tmp = prices[i];

                
            }
            profit = prices[i]-tmp;
            if(profit > ans) ans = profit;
        }
        
        return ans;

    }
};
