class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        vector<int>answer;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto x : mp){
            if(x.second>1){
                answer.push_back(x.first);
            }
        }
        return answer;
    }
};