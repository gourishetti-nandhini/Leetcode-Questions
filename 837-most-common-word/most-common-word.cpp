class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
       
        string word="";
        unordered_map<string,int>mp;
         for(char c : paragraph){
            if(isalpha(c)){
                word += tolower(c);
            }
            else{
                if(word != ""){
                    mp[word]++;
                    word = "";
                }
            }
        }

        if(word != ""){
            mp[word]++;
        }
        string ans = "";
        int n = banned.size();
        set<string>st;
        for(int i=0;i<n;i++){
            st.insert(banned[i]);
        }
        int freq = 0;
        for(auto x : mp){
            bool t = st.find(x.first)==st.end();
            // cout<<x.first<<" "<<t<<endl;
            // cout<<t<<endl;
            if(x.second>freq && st.find(x.first)==st.end()){
                ans = x.first;
                freq=x.second;
            }
        }

        return ans;
    }
};