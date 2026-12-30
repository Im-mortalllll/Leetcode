class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, bool> d;
        for (string s : arr){
            d[s] = !d.count(s);
        }
        for (string s : arr){
            if (d[s] && --k == 0){
                return s;
            }
        }
        return "";
    }
};