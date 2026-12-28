class Solution {
public:
    int countSubstrings(string s) {
        int ans = 0;
        for (int i = 0; i < s.size(); i++){
            for (int j = i; j < s.size(); j++){
                string rev = s.substr(i, j - i + 1);
                reverse(rev.begin(), rev.end());
                if (s.substr(i, j - i + 1) == rev){
                    ans++;
                }
            }
        }
        return ans;
    }
};