class Solution 
{
public:
    int maxProfit(vector<int>& prices) 
    {
        int n = prices.size();
      int max_Profit = 0;
      int best_Buy = prices[0];

      for (int i = 1; i < n; i++)
      {
        if (best_Buy > prices[i])
        {
             best_Buy = min(best_Buy , prices[i]);
        }

        else if(best_Buy < prices[i])
        {
             max_Profit = max( max_Profit , prices[i] - best_Buy);
        }
      }
    return max_Profit; 
    }


};
     
   
