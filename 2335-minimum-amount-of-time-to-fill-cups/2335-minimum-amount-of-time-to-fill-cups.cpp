class Solution {
public:
    int fillCups(vector<int>& amount) {
        int maxi = INT_MIN;
        int sum = 0;
        for (int i = 0; i < amount.size(); i++){
            maxi = max(maxi, amount[i]);
            sum += amount[i];
        }
        return max(maxi, (sum+1)/2);
    }
};