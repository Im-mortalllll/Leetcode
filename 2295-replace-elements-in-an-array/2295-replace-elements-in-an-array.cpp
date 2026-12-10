class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int n = nums.size();
        for (int i = 0; i < n; i++){
            mp[nums[i]] = i;
        }
        for (const auto &it : operations){
            if (mp.find(it[0]) != mp.end()){
                nums[mp[it[0]]] = it[1];
                int i = mp[it[0]];
                mp.erase(it[0]);
                mp[it[1]] = i;
            }
        }
        return nums;
    }
};