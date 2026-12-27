class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if (x < 70 && t > 0){
            int fr = min(t / fastRate, 70 - x);
            t = t - fastRate * fr;
            x += fr;
        }
        if (x >= 70 && t > 0){
            int sr = min(t / slowRate, 100 - x);
            t = t - slowRate * sr;
            x += sr;
        }
        return x;
    }
};