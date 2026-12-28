// class Solution {
// public:
//     int subarraySum(vector<int>& nums, int k) {
//         int n = nums.size();
//         int total_count = 0 ;
//         for(int i=0;i<n;i++){
//             for(int j=i;j<n;j++){
//                 int sum = 0 ;
//                 for(int idx = i ;idx<=j;idx++){
//                     sum+=nums[idx];
//                 }
//                 if(sum==k){
//                     total_count+=1;
//                 }
//             }
//         }
//         return total_count;
//     }
// };

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int total_count = 0;
        for (int i = 0; i < n; i++) {
            int sum = 0;
            for (int j = i; j < n; j++) {
                sum += nums[j];
                if (sum == k) {
                    total_count += 1;
                }
            }
        }
        return total_count;
    }
};