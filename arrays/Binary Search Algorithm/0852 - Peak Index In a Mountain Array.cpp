class Solution {
public:
    int peakIndexInMountainArray(vector<int>& A) 
    {
        int n = A.size();
        int st = 1, end = n - 2, mid ;
       
       while (st <= end)
       {
        mid = st + (end - st) / 2;

        if (A[mid] > A[mid + 1] && A[mid] > A[mid - 1])
        {
            return mid;
        }

        else if (A[mid] < A[mid + 1]) //Slope up part of the mountain
        {
          st = mid + 1;  
        }

        else 
        {
           end = mid - 1;
        }
       }
        return -1;
    }
};
