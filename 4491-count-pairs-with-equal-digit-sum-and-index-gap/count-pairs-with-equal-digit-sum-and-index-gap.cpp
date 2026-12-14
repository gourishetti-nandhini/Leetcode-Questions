class Solution {
public:
    int getDigits(int n){
        int sum = 0 ;
        while(n>0){
            sum+=n%10;
            n/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<int>dsum(n);
        for(int i=0;i<n;i++){
            dsum[i]=getDigits(nums[i]);
        }
        int buckets[82]={0};
        long long totalpairs = 0;
        for(int j=d;j<n;j++){
            buckets[dsum[j-d]]++;
            totalpairs+=buckets[dsum[j]];
        }
        return totalpairs;
    }
};