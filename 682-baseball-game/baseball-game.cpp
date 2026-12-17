class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<string>st;
        int n = operations.size();
        for(int i=0;i<n;i++){
            if(!st.empty() && operations[i]=="C"){
                st.pop();
            }
            else if(operations[i]=="D"){
                int previous_one = stoi(st.top())*2;
                st.push(to_string(previous_one));
            }
            else if(operations[i]=="+"){
                int p1 = stoi(st.top());
                st.pop();
                int p2=stoi(st.top());
                st.push(to_string(p1));
                int addition = int(p1)+int(p2);
                st.push(to_string(addition));
            }
            else{
                st.push(operations[i]);
            }
        }
        int total_sum = 0 ;
        while(!st.empty()){
            total_sum+=stoi(st.top());
            st.pop();
        }
        return total_sum;   
    }
};