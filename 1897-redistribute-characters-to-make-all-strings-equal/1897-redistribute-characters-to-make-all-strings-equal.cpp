class Solution {
public:
    bool makeEqual(vector<string>& words) {
        vector<int> freq(26,0);
        int count = 0;
        for (int i = 0; i < words.size(); i++){
            for (char ch : words[i]){
                freq[ch - 'a']++;
                count++;
            }
        }
        if (count % words.size() != 0) return false;
        for (int i = 0; i < freq.size(); i++){
            if (freq[i] % words.size() != 0){
                return false;
            }
        }
        return true;
    }
};