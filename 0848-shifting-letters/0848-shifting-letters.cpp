class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int c = 0;
        for (int i = s.size() - 1; i >= 0; i--){
            c = (c + shifts[i]) % 26;
            s[i] = ((s[i] - 'a') + c) % 26 + 'a';
        }
        return s;
    }
};