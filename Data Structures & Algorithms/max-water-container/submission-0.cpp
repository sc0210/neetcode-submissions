class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size()-1;
        int MaxCap = 0;

        while(l < r){
            int width = (r-l);
            int currCap = min(heights[l], heights[r]) * width;
            MaxCap = max(MaxCap, currCap);

            if(heights[l] <= heights[r]) l++;
            else r--;
        }
        return MaxCap;
    }
};
