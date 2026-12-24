class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.size()<2) return 0;
        int i=0;
        int j=i+1;
        int b=0,s=0;
        int profit=0;
        while(i<j && j<prices.size()){
            if(prices[i]>prices[j]){
                i=j;
                j++;
            }
            else{
                profit=max(profit,prices[j]-prices[i]);
                j++;
                
            }
        }
        return profit;

    }
};
