class Solution {
public:
    int maxSubArray(vector<int>& nums)
    {
        int currSum = 0, max_Sum = INT_MIN;


        for (int val : nums)
        {
            currSum += val;
            max_Sum = max(currSum , max_Sum);



            if (currSum < 0)
            {
                currSum = 0;
            }
        }

        return max_Sum;
    }
};
   
