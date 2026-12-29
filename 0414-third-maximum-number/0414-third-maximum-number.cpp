class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(), nums.end());
      
        if (nums.size() < 3){
            return nums[nums.size() - 1];
        }
        int val = nums[nums.size() - 1];
        int k = 1;
        for (int i = nums.size() - 2; i >= 0; i--){
            if (nums[i+1] != nums[i]){
                k++;
                if (k == 3){
                    return nums[i];
                }
            }
        }
        return val;
    }
};