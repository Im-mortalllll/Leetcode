class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.length();
        int m = sub.length();
        unordered_map <char, unordered_set<char>> mp;
        for (vector<char>& x : mappings){
            mp[x[0]].insert(x[1]);
        }
        for (int i = 0; i < n - m + 1; i++){
            bool found = true;
            for (int j = 0; j < m; j++){
                if (sub[j] != s[i+j] && !mp[sub[j]].count(s[i+j])){
                    found = false;
                    break;
                }
            }
            if (found == true){
                return true;
            }
        }
        return false;
    }
};