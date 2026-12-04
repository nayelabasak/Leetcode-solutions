class Solution {
public:
    void nextPermutation(vector<int>& nums) 
    {
        int pivot = -1;      //1. Finding the Pivot
       for (int i = nums.size() - 2; i >= 0; i--)
       {
        if (nums[i] < nums[i + 1])
        {
            pivot = i;
            break;
        }
       }
        

       if (pivot == -1)
       {
           reverse(nums.begin() , nums.end());
           return;
       }

       for (int i = nums.size() - 1; i > pivot; i--) //2. Finding the rightmost small element
       {
        if (nums[i] > nums[pivot])
        {
            swap(nums[i] , nums[pivot]);
            break;
        }
       }

      reverse(nums.begin() + pivot + 1, nums.end());
    }
};
