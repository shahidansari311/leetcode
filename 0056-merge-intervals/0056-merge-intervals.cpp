class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        vector<int>st;
        vector<int>end;
        for(int i=0;i<intervals.size();i++){
            st.push_back(intervals[i][0]);
            end.push_back(intervals[i][1]);
        }
        int i = 0;
        while(i < st.size()){
            vector<int> temp;
            temp.push_back(st[i]);
            int maxEnd = end[i];
            i++;
            while(i < st.size() && maxEnd >= st[i]){
                maxEnd = max(maxEnd, end[i]);
                i++;
            }
            temp.push_back(maxEnd);
            ans.push_back(temp);
        }
        return ans;
    }
};