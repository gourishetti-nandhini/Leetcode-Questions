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

// class Solution {
// public:
//     int subarraySum(vector<int>& nums, int k) {
//         int n = nums.size();
//         int total_count = 0;
//         for (int i = 0; i < n; i++) {
//             int sum = 0;
//             for (int j = i; j < n; j++) {
//                 sum += nums[j];
//                 if (sum == k) {
//                     total_count += 1;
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
        unordered_map<int,int>mp;
        int sum = 0;
        int total_count = 0;
        mp[0]=1;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int required = sum - k ;
            if(mp.find(required)!=mp.end()){
                total_count+=mp[required];
            }
            mp[sum]++;
        }
        return total_count;
    }
};