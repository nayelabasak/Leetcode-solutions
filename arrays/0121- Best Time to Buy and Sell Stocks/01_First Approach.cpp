class Solution 
{
public:
    int maxProfit(vector<int>& prices) 
    {
        int n = prices.size();
        int max_Profit = 0;
        int curr_Profit = 0;
        int best_Buy;

    for (int j = 0; j < n; j++)
    {
        best_Buy = prices[j];
        for (int i = 1; i < n; i++)
        {
            if (i > j)
            {

            
           curr_Profit = prices[i] - best_Buy;

           if (curr_Profit > 0)
           {
             max_Profit = max (max_Profit, curr_Profit);
           }
            }

        }
          
    }
    return max_Profit; 
    }


};
     
   
