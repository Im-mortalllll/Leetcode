class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>>v1(26), v2(26);
        int n = s.size();
        for (int i = 0; i < n; i++){
            if (s[i] == t[i]){
                continue;
            }
            v1[s[i] - 'a'].push_back(i);
            v2[t[i] - 'a'].push_back(i);
        }
        long long ans = 0;
        for (int i = 0; i < 26; i++){
            for (int j = 0; j < v1[i].size(); j++){
                ans += abs(v1[i][j] - v2[i][j]);
            }
        }
        return ans;
    }
};