class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        long long dp = 0;
        int n = nums.size();
        long long sum = 0;
        for (int num : nums){
            sum += num;
        }
        long long lsum, rsum;
        for (int i = 0; i < n; i++){
            lsum = dp + nums[i];
            rsum = sum - dp;
            dp += nums[i];
            if (lsum == rsum){
                return i;
            }
        }
        return -1;
    }
};