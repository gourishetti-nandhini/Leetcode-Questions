class Solution {
public:
    int countDigits(int num) {
        int original = num;
        long long count = 0;
        while (num > 0) {
            int last_digit = num % 10;
            if(original%last_digit==0){
                count+=1;
            }
            num/=10;
        }
        return count;
    }
};