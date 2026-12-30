class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maximum = 0;

        int l = 0;
        int r = heights.size() - 1;

        while(l < r){
            maximum = max(maximum, min(heights[l], heights[r])*(r-l));

            if(heights[l] < heights[r]) l++;
            else r--;
        }

        return maximum;
    }
};
 