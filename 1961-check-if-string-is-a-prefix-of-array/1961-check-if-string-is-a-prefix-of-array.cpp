class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string st = "";
        for (int i = 0; i < words.size() && st.size() < s.size(); i++){
            st += words[i];
        }
        return st == s ? true : false;
    }
};