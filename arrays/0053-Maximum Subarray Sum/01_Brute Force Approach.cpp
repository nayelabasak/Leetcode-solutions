class Solution {
public:
    int maxSubArray(vector<int>& nums)
    {
        int curr_Sum, max_Sum = INT_MIN;
        int n = nums.size();
        int st , end;
        for (st = 0; st < n; st++)
        {
            int curr_Sum = 0;
            for (end = st; end < n ; end++)
            {
                curr_Sum += nums[end];
                max_Sum = max(curr_Sum, max_Sum);
            }
        }
                return max_Sum;
    }
};
