class Solution {
public:
    int secondHighest(string s) {
        map<int,int>m;
        for(int i=0;i<s.size();i++){
            if(s[i]<='9' && s[i]>='0'){
                int dig=s[i]-'0';
                m[dig]++;
            }
        }
        if(m.size() <= 1) return -1;
        return next(m.rbegin())->first ;
    }
};