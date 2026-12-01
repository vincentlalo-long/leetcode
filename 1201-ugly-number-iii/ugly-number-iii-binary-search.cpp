class Solution {
public:
    long long gcd(long long a, long long b) {
        return b == 0 ? a : gcd(b, a % b);
    }
    
    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long hi = 2e9 ;
        long long lo = 1 ;
        long long ab = lcm(a,b);
        long long bc = lcm(b,c);
        long long ac = lcm(a,c);
        long long abc = lcm(a,bc);

        while(lo < hi){
            long long mid = lo + (hi-lo)/2;
            long long cnt = mid/a + mid/b + mid/c - mid/ab -mid/bc -mid/ac + mid/abc ;
            if (cnt < n){
                lo = mid + 1 ;
            }
            else {
                hi = mid ;
            }
        }
        return (int)lo ;
    }
};