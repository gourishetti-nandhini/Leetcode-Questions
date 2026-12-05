class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        // vector<int>answer;
        // int n = nums.size();
        // map<int,int>mp;
        // for(int i=0;i<n;i++){
        //     mp[nums[i]]++;
        // }
        // for(auto s : mp){
        //     if(s.second>1){
        //         answer.push_back(s.first);
        //     }
        // }
        // return answer;

        vector<int>answer;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int current = abs(nums[i])-1;
            if(nums[current]<0){
                answer.push_back(abs(nums[i]));
            }
            else{
                nums[current]=-nums[current];
            }
        }
        return answer;
    }
};