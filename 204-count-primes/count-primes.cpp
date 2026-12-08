class Solution {
public:
    int countPrimes(int n) {
        if(n <= 2){
            return 0;
        }

        int count = 0;
        vector<int> vt(n, 1);

        vt[0] = 0;
        vt[1] = 0;

        for(int i = 2; i * i < n; i++){
            if(vt[i] == 1){
                for(int j = i * i; j < n; j += i){
                    vt[j] = 0;
                }
            }
        }

        for(int i = 2; i < n; i++){
            if(vt[i] == 1){
                count++;
            }
        }

        return count;
    }
};
