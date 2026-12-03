class Solution {
public:
    void sortColors(vector<int>& nums) 
    {
        int n = nums.size();
        int zero = 0, one = 0, two = 0;
        for (int i = 0; i < n; i++)
        {
            if (nums[i] == 0)
            {
                zero++;
            }
            else if (nums[i] == 1)
            {
                one++;
            }

            else
            {
                two++;
            }
        }

        int j = 0;
        for (int i = 0; i < zero; i++)
        {
            nums[j++] = 0;
        }

        for (int i = 0; i < one; i++)
        {
            nums[j++] = 1;
        }
        for (int i = 0; i < two; i++)
        {
            nums[j++] = 2;
        }
    }

    
};
