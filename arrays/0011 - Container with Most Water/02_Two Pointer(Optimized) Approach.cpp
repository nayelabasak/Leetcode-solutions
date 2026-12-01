class Solution {
public:
    int maxArea(vector<int>& height)
    {
        int n = height.size();
        int lp = 0 ,rp = n -1, width, Height, area , max_area = 0;

        
        while (lp < rp)
        {
            width = rp - lp;
            Height = min(height[lp] , height[rp]);

            area = width * Height;
            max_area = max(max_area, area);
            if (height[lp] < height[rp])
            {
                lp++;
            }

            else 
            {
                rp--;
            }
        }
        return max_area;
    }
};
