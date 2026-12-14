// class Solution {
// public:
//     int myAtoi(string s) {
//         bool neg=false,seen=false;
//         long long dig=0;
//         for(int i=0;i<s.size();i++){
//             if(s[i]=='-' && !neg && !seen) neg=true;
//             else if(s[i]>='0' && s[i]<='9'){
//                 long long d=s[i]-'0';
//                 dig=(dig* (long long)10)+d;
//                 seen=true;
//             }
//             else if(s[i]==' ') continue;
//             else break;
//         }
//         if(neg){
//             dig=-dig;
//         }
//         return dig;
//     }
// };

class Solution {
public:
    int myAtoi(string s) {
        bool neg = false, seen = false;
        long long dig = 0;
        int i = 0;

        while (i < s.size() && s[i] == ' ') i++;

        if (i < s.size() && (s[i] == '-' || s[i] == '+')) {
            neg = (s[i] == '-');
            i++;
        }

        for (; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                dig = dig * 10 + (s[i] - '0');
                
                if (dig > (long long)INT_MAX + 1) {
                    dig = (long long)INT_MAX + 1;
                    break;
                }
            } else {
                break;  
            }
        }

        if (neg) dig = -dig;

        if (dig > INT_MAX) return INT_MAX;
        if (dig < INT_MIN) return INT_MIN;
        return (int)dig;
    }
};