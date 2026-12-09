class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;
        if (n == 1){
            return hamsters[0] == 'H' ? -1 : 0;
        }
        if (hamsters[0] == 'H'){
            if (hamsters[1] == '.'){
                hamsters[1] = '/';
                cnt++;
            }
            else if (hamsters[1]!='/'){
                return -1;
            }
        }

        for (int i = 1; i < n-1; i++){
            if (hamsters[i] == 'H'){
                if (hamsters[i-1] == '/'){
                    continue;
                }
                else if (hamsters[i+1] == '.'){
                    hamsters[i+1] = '/';
                    cnt++;
                }
                else{
                    if (hamsters[i-1] == '.'){
                        hamsters[i-1] = '/';
                        cnt++;
                    }
                    else{
                        return -1;
                    }
                }
            }
        }

        if (hamsters[n-1] == 'H'){
            if (hamsters[n-2]=='.'){
                hamsters[n-2] = '/';
                cnt++;
            }
            else if (hamsters[n-2]!='/'){
                return -1;
            }   
        }
        return cnt;
    }
};