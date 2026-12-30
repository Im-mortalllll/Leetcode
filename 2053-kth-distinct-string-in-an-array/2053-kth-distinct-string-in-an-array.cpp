class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_set<string> seen, repeated;
        for (const string& s : arr) {
            if (!seen.insert(s).second) {
                repeated.insert(s);
            }
        }
        for (const string& s : arr) {
            if (!repeated.count(s) && --k == 0) {
                return s;
            }
        }
        return "";
    }
};