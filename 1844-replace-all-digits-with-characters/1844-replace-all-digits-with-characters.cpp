class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            if(s[i]<='9' && s[i]>='0'){
                int n=s[i]-'0';
                ans+=(s[i-1]+n);
            }
            else{
                ans+=s[i];
            }
        }
        return ans;
    }
};