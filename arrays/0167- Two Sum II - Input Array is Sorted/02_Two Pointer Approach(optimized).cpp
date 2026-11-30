class Solution 
{
 public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        vector<int> ans;
        int Pair_Sum;
        int st = 0, end, n = nums.size();
        end = n - 1;
        
        while (st < end)
        {
            Pair_Sum = nums[st] + nums[end];

            if (Pair_Sum > target)
            {
                end--;
            }

            else if (Pair_Sum < target)
            {
                st++;
            }

            else 
            {
                ans.push_back(st + 1);
                ans.push_back(end + 1);
                return ans;
            }

        }
        return ans;   
    }

   
};
