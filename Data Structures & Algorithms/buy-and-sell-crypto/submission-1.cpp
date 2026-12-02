class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> profit;
        int i=1;
        while(i<prices.size())
        {
            profit.push_back(prices[i]-prices[i-1]);
            i++;
        }
        i=0;
        int max_sum=INT_MIN;
        int sum=0;
        while(i<profit.size())
        {
            sum+=profit[i];
            if(sum>max_sum)
            max_sum=sum;
            if(sum<0)
            sum=0;
            if(sum>max_sum)
            max_sum=sum;
            i++;
        }
        if(max_sum==INT_MIN)
        max_sum=0;
        return max_sum;
    }
};
