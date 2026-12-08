class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long int dp = 0;
        int cnt = 0;
        long long int sum = 0;
        for (int i = 0; i < n; i++){
            sum += nums[i];
        }
        long long int mini = LLONG_MAX;
        int index = 0;
        long long int lsum, rsum, lavg, ravg, diff;
        for (int i = 0; i < n; i++){
            lsum = dp + nums[i];
            dp += nums[i];
            cnt++;
            rsum = sum - dp;
            lavg = lsum / cnt;
            ravg = cnt == n ? 0 : (rsum / (n - cnt));
            diff = abs(lavg - ravg);
            if (diff < mini){
                mini = diff;
                index = i;
            }
        }
        return index;
    }
};