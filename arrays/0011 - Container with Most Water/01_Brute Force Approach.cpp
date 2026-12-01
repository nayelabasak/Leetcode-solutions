class Solution {
public:
    int maxArea(vector<int>& height)
    {
        int width, Height, area, max_area = 0;
        int n = height.size();
        for (int i = 0; i < n-1; i++)
        {
            for (int j = i+1; j < n; j++)
            {
                width = j - i;

                Height = min(height[i] , height[j]);

                area = width*Height;
                max_area = max(max_area,area);
            }
        }

        return max_area;
    }
};
