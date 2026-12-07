class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0,j=height.size()-1;
        int ans=INT_MIN;
        int left=height[i],right=height[j];
        while(i<j){
            left=max(left,height[i]);
            right=max(right,height[j]);

            int w=j-i;
            int area=left>right? right*w :left*w;
            if(left>right){
                j--;
            }else{
                i++;
            }
            ans=max(ans,area);
        }
        return ans;
    }
};