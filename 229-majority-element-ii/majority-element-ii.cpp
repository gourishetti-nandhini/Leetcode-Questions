class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int apperance = n/3;
        vector<int>vt;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto x : mp){
            if(x.second>apperance){
                vt.push_back(x.first);
            }
        }
       return vt; 
    }
};