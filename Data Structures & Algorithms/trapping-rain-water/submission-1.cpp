class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;
        int water = 0;

        int lmax = l;
        int rmax = r;

        while(l < r){
            if(height[lmax] < height[rmax]){
                if(height[lmax] >= height[l]){
                    water += height[lmax] - height[l];
                    l++;
                }
                else{
                    lmax = l;
                }
            }else{
                if(height[rmax] >= height[r]){
                    water += height[rmax] - height[r];
                    r--;
                }
                else{
                    rmax = r;
                }        
            }
        }

        return water;
    }
};
