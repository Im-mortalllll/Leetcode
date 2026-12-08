class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        long long maxi = LLONG_MIN;
        int n = cardPoints.size();
        long long sum = 0;
        for (int i = 0; i < cardPoints.size(); i++){
            sum += cardPoints[i];
        }
        if (k == n){
            return sum;
        }

        long long lsum = 0;
        long long rsum = 0;
        for (int i = 0; i < k; i++){
            lsum += cardPoints[i];
        }
        maxi = lsum;
        long long int ans = maxi;
        int indx = k-1;
        for (int i = 0; i < k; i++){
            lsum -= cardPoints[indx];
            rsum += cardPoints[n-i-1];
            indx--;
            maxi = max(maxi, lsum + rsum);
        }
        return maxi;
    }
};