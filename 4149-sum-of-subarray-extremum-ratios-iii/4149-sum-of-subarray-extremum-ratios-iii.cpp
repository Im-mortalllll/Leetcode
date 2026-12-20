class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long int ans = nums.size();
        long long int a = 1;
        for (int i = 1; i < nums.size(); i++){
            if (nums[i] == nums[i-1]){
                a++;
            }
            else {
                a = 1;
            }
            ans += a-1;
        }
        return ans;
    }
};