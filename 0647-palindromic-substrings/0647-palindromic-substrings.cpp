class Solution {
public:
    int countSubstrings(string s) {
        int ans = 0;
        for (int i = 0; i < s.size(); i++){
            int j = i;
            while (i + 1 < s.size() && s[i] == s[i+1]){
                i++;
            }
            int k = i;
            ans += ((k - j + 1) * (k - j + 2)) / 2;
            i = k;
            while (j > 0 && k + 1 < s.size() && s[j - 1] == s[k + 1]){
                ans++;
                j--;
                k++;
            }
        }
        return ans;
    }
};