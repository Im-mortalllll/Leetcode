class Solution {
public:
    long long int fact (int k){
        long long int fact = 1;
        for (int i = k; i > 0; i--){
            fact *= i;
        }
        return fact;
    }
    bool isDigitorialPermutation(int n) {
        int m = n;
        long long int ans = 0;
        vector<int> freq(10,0);
        while (n != 0){
            int p = n % 10;
            n /= 10;
            freq[p]++;
            ans += fact(p);
        }
        while (ans > 0){
            int p = ans % 10;
            freq[p]--;
            ans /= 10;
        }
        for (int i = 0; i < 10; i++){
            if (freq[i] != 0){
                return false;
            }
        }
        return true;
    }
};