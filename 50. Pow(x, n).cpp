class Solution {
public:
    double myPow(double x, int n) {
        long double base = x;
        long long power = n;
        if (power < 0) {
            base = 1.0L / base;
            power = -power;
        }
        return fastPow(base, power);
    }
private:
    long double fastPow(long double x, long long n) {
        // base case
        if (n == 0) return 1.0L;
        long double half = fastPow(x , n / 2);
        if (n % 2 == 0) return half * half;
        return half * half * x;
    }
};