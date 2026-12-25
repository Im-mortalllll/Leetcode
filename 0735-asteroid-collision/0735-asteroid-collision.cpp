class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;
        for (int i = 0; i < asteroids.size(); i++){
            while (!st.empty() && st.back() > 0 && asteroids[i] < 0){
                if (st.back() < abs(asteroids[i])){
                    st.pop_back();
                }
                else if (st.back() == abs(asteroids[i])){
                    asteroids[i] = 0;
                    st.pop_back();
                    break;
                }
                else {
                    asteroids[i] = 0;
                    break;
                }
            }
            if (asteroids[i] != 0){
                st.push_back(asteroids[i]);
            }
        }
        return st;
    }
};