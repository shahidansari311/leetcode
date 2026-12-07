class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0;
        int r=height.size()-1;
        int maxa=0;
        while(l<r){
            //int h=min(height[l],height[r]);
            int h=height[l]>height[r]?height[r]:height[l];
            int w=r-l;
            int area=w*h;
            //maxa=max(area,max);
            maxa=area>maxa?area:maxa;
            if(height[l]<height[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return maxa;
    }
};