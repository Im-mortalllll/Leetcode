class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++){
            if (!mp.count(nums[i])){
                mp[nums[i]] = nums[i];
            }
            if (!mp.count(nums[n-i-1])){
                mp[nums[n-i-1]] = nums[n-i-1];
            }

            while (mp[nums[i]] != nums[i]){
                mp[nums[i]] = mp[mp[nums[i]]];
                nums[i] = mp[nums[i]];
            }
            while (mp[nums[n-i-1]] != nums[n-i-1]){
                mp[nums[n-i-1]] = mp[mp[nums[n-i-1]]];
                nums[n-i-1] = mp[nums[n-i-1]];
            }

            if (nums[i] != nums[n-i-1]){
                ans++;

                mp[nums[i]] = nums[n-i-1];
            }
        }
        return ans;
    }
};