class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // int n=s.size();
        // string ans="";
        // for(int i=0;i<words.size();i++){
        //     ans+=words[i];
        // }
        // if(n < words[0].size() || n>ans.size()) return false;
        // int i=0,j=0,m=ans.size();
        // while(i<n && j<m){
        //     if(s[i]!=ans[j]) return false;
        //     i++;
        //     j++;
        // }
        // return true;

        string ans = "";
        for (const string& w : words) {
            ans += w;
            if (ans.size() == s.size()) 
                return ans == s;
            if (ans.size() > s.size()) 
                return false;
        }
        return false;
    }
};