class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        long long n = nums.size();
        long long idx = -1 ;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                idx=i;
                break;
            }
        }
        if(idx==-1){
            reverse(nums.begin(),nums.end());
            return ;
        }
        long long x;
        for(int i=n-1;i>=0;i--){
            if(nums[i]>nums[idx]){
                x=i;
                break;
            }
        }
        swap(nums[idx],nums[x]);
        reverse(nums.begin()+idx+1,nums.end());
    }
};