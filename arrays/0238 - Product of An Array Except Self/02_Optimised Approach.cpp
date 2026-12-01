class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
       int n = nums.size(), prod = 1;
       vector<int> ans;
       vector<int> prefix(n , 1);
       vector<int> suffix(n , 1);


       //Prefix Calculation
       for (int i = 1; i < n; i++)
       {
        prefix [i] = prefix[i-1] * nums[i-1];
       }

       //Suffix Calculation
       for (int i = n-2; i >= 0; i--)
       {
        suffix[i] = suffix[i + 1] * nums[i + 1];
       }

       //Final Loop
       for (int i = 0; i < n; i++)
       {
        prod = prefix[i] * suffix[i];
        ans.push_back(prod);
       }

       return ans;
    }
};
