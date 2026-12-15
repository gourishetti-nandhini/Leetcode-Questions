class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maximum_wealth = 0 ;
        int rows = accounts.size();
        int columns = accounts[0].size();
        for(int i=0;i<rows;i++){
            int sum = 0 ;
            for(int j=0;j<columns;j++){
                sum+=accounts[i][j];
            }
             maximum_wealth = max(sum,maximum_wealth);
        }
        return maximum_wealth;
    }
};