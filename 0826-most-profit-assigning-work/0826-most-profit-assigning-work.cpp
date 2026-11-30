class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        int n = worker.size();
        int m = difficulty.size();
        vector<pair<int,int>> p;
        for(int i = 0; i < m; i++) {
            p.push_back({difficulty[i], profit[i]});
        }
        int ans = 0;
        int a = 0;
        sort(p.begin(), p.end());
        sort(worker.begin(), worker.end());
        int maxival = 0;
        for (int val : worker){
            while(a < m && val >= p[a].first){
                maxival = max(maxival, p[a].second);
                a++;
            }
            ans += maxival;
        }
        return ans;
    }
};