class Solution {
public:
    int countSubstrings(string s) {
        int ans = 0;
        int l = 0;
        int r = 0;
        while(l < s.length()){
            r = l;
            while(r < s.length()){
                int left = l, right = r;
                bool pal = true;
                while (left < right){
                    if (s[left] != s[right]){
                        pal = false;
                        break;
                    }
                    left++;
                    right--;
                }
                if (pal) {
                    ans++;
                }
                r++;
            }
            l++;
        }
        return ans;
    }
};