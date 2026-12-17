class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        //     int minimum = INT_MAX;
        //     int n = nums.size();
        //     for (int i = 0; i < n; i++) {
        //         int sum = 0;
        //         for (int j = i; j <n; j++) {
        //             sum += nums[j];
        //             if (sum >= target) {
        //                 int current_length = j-i+1;
        //                 minimum = min(current_length,minimum);
        //             }
        //         }
        //     }
        //     if(minimum==INT_MAX){
        //         return 0;
        //     }
        //     return minimum;
        int l = 0;
        int r = 0;
        int minimum = INT_MAX;
        int sum = 0;
        int n = nums.size();
        for (int r = 0; r < n; r++) {
            sum += nums[r];
            while (sum >= target) {
                int current_length = r - l + 1;
                minimum = min(current_length, minimum);
                sum -= nums[l];
                l++;
            }
        }
        if (minimum == INT_MAX) {
            return 0;
        }
        return minimum;
    }
};