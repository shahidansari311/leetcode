class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>m;
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
        }
        vector<int> freq;
        for (auto& [c, cnt] : m) freq.push_back(cnt);
        sort(freq.begin(), freq.end());

        int n = freq.size(), ans = 0;
        for (int i = 0; n > k; i++, n--)
            ans += freq[i];

        return ans;
    }
};