class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size();
        int half_length = n/2;
        unordered_set<int>us;
        for(auto x : candyType){
            us.insert(x);
        }
        if(half_length<=us.size()){
            return half_length;
        }
        else{
            return us.size();
        }
        return 0;
    }
};