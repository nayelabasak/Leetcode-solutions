class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
       int n = nums.size(); 
       int st = 0, end = n - 1; 
       int mid = 0;  
       while (st <= end)
       {
         mid = st + (end - st)/2; //In order to avoid integer overflow

         if (nums[mid] == target)
         {
            return mid;
         }

         else if (nums[mid] > target)
         {
            end = mid - 1;
         }

         else if(nums[mid] < target)
         {
            st = mid + 1;
         }
       }

       return -1;
    }
};
