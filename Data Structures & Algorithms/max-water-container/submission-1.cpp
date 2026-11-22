class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0;
        int r=heights.size()-1;
        int area=1;
        int max_area=-1;
        while(l<=r)
        {
            area=(r-l)*min(heights[r], heights[l]);
            if(area>max_area)
            {
                max_area=area;
            }
            if(heights[l]>=heights[r])
            r--;
            else
            l++;
        }
        return max_area;
    }
};
