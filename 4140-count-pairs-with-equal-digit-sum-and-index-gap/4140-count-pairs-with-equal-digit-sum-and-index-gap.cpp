class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> sum(n,0);
        for (int i = 0; i < n; i++){
            int val = nums[i];
            int sum_ = 0;
            while (val != 0){
                sum_ += val % 10;
                val /= 10;
            }
            sum[i] = sum_;
        }
        long long cnt = 0;
        unordered_map<int, int> mp;
        for (int i = d; i < n; i++){
            mp[sum[i-d]]++;
            cnt += mp[sum[i]];
        }
        return cnt;
    }
};