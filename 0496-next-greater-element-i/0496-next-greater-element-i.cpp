class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans(nums1.size());
        int val = 0;
        for (int i = 0; i < nums1.size(); i++){
            int k = -1;
            for (int j = 0; j < nums2.size(); j++){
                if (nums1[i] == nums2[j]){
                    for (int p = j + 1; p < nums2.size(); p++){
                        if (nums2[j] < nums2[p]){
                            k = nums2[p];
                            break;
                        }
                    }
                }         
            }
            ans[val++] = k;     
        }
        return ans;
    }
};