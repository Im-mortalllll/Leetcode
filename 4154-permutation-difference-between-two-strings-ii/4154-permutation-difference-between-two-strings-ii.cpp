class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map <char, vector<int>> mp1, mp2;
        int n = s.size();
        int count = 0;
        for (int i = 0; i < n; i++){
            if (mp1.find(s[i]) != mp1.end()){
                count++;
            }
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        long long ans = 0;
        for (int i = 0; i < 26; i++){
            for (int j = 0; j < mp1['a' + i].size(); j++){
                ans += abs(mp1['a' + i][j] - mp2['a' + i][j]);
            }
        }
        return ans;
    }
};