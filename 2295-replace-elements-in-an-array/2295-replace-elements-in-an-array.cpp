class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int>m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            if(m.find(operations[i][0])!=m.end() &&  
                m[operations[i][0]]!=-1){

                nums[m[operations[i][0]]]=operations[i][1];
                m[operations[i][1]]=m[operations[i][0]];
                m[operations[i][0]]=-1;
            }
        }
        return nums;
    }
};