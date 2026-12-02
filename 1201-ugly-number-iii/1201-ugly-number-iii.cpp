class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm((long long)a,(long long)b);
        long long bc = lcm((long long)b,(long long)c);
        long long ca = lcm((long long)c,(long long)a);
        long long abc = lcm((long long)ab,(long long)c);
        long long low = 1;
        long long high = 2000000000ll;
        while (low < high){
            long long mid = low + (high-low)/2;
            long long count = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ca + mid/abc;
            if (count < n){
                low = mid + 1;
            }
            else {
                high = mid;

            }
        }
        return high;
    }
};