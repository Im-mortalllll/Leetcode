class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();
        long long dp = 0;
        long long sum = 0;
        for (int num : nums){
            sum += num;
        }
        int ans = 0;
        for (int i = 0; i < n-1 ; i++){
            long long ls = dp + nums[i];
            dp += nums[i];
            long long rs = sum - dp;
            if (ls >= rs){
                ans++;
            }
        }
        return ans;
    }
};