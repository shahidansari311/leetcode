class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int b=nums.size();
        int sum=0;
        for(int i=0;i<b;i++){
            sum+=nums[i];
        }
        int totalsum=((b)*(b+1))/2;

        int number=totalsum-sum;
        return number;
    }
};