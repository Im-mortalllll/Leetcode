class Solution {
public:
    int secondHighest(string s) {
        int ans = INT_MIN;
        int val = -1;
        for (int i = 0; i < s.size(); i++){
            if (isdigit(s[i])){
                if (s[i] - '0' > ans){
                    val = ans;
                    ans = s[i] - '0';
                }
                else if (s[i] - '0' < ans && s[i] - '0' > val){
                    val = s[i] - '0';
                }
            }
        }
        return val == INT_MIN ? -1 : val;
    }
};