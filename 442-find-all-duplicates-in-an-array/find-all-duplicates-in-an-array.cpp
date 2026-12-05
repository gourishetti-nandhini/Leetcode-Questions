class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int>answer;
        int n = nums.size();
        map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto s : mp){
            if(s.second>1){
                answer.push_back(s.first);
            }
        }
        return answer;
    }
};