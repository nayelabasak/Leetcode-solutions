class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        int st, end, n;
        n = nums.size();

        for (st = 0; st < n; st++)
        {
            for (end = st + 1; end < n; end++)
            {
                if (nums[st] + nums[end] == target)
                {
                    ans.push_back(st+1);
                    ans.push_back(end+1);
                }
            }
        }
         return ans;
        
    }

   
};
