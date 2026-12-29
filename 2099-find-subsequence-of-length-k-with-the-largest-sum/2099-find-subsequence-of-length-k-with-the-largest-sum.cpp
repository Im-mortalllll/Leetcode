class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        vector<int> temp = nums;
        sort(temp.begin(), temp.end());
        vector<int> ans;
        int t = temp[nums.size() - k];
        int c = 0;
        for (int i = nums.size() - k; i < nums.size() && temp[i] == t; i++){
            c++;
        }
        for (int i = 0; i < nums.size(); i++){
            
            if (nums[i] > t){
                ans.push_back(nums[i]);
            }
            else if (nums[i] == t && c-- > 0){
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};