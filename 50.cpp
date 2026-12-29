// POW(x, n)...

class Solution {
public:
    double power(double x, long n){
        if(n == 0) return 1;
        double half = power(x, n/2);

        return (n % 2 == 0) ? (half * half) : (half * half * x);
    }
    double myPow(double x, int n) {
        bool isNeg = false;
        long temp = n;
        if(n < 0){
            isNeg = true;
            temp = -temp;
        }

        return (isNeg) ? (1.0 / power(x, temp)) : (power(x, temp));
    }
};