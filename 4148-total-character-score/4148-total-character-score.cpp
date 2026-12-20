class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> alpha(26,0);
        for (char x : word){
            alpha[x -'a']++;
        }
        int ans = 0;
        for (int i = 0; i < chars.size(); i++){
            ans += min(alpha[chars[i]-'a'], limits[i]);
        }
        return ans;
    }
};