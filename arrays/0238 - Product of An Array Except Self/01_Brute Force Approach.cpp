class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int n = nums.size();
        vector<int> ans;
        int i ,j , prod;
        
        for(i = 0; i < n; i++)
        {
            prod = 1;
            for (j = 0; j < n; j++)
            {
                 if (j == i)
                 {
                    prod = prod;
                 }
                
                else if (j != i)
                {
                    prod *= nums[j];
                }
            }

            ans.push_back(prod);
        }

        return ans;
    }
};
