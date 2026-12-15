class Solution {
public:
    double myPow(double x, int n) {
        bool neg=false;
        long long exp=n;
        if(x==0 || x==1) return x;
        if (x == -1) return (exp % 2 == 0) ? 1:-1;
        if(exp<0){
            neg=true;
            exp=-exp;
        } 
        double y=1.0;
        while(exp>0){
            if (exp & 1) y*= x;  
            x*=x;                    
            exp>>=1;
        }
        if(neg){
            return 1.0/y;
        }
        return y;
    }
};