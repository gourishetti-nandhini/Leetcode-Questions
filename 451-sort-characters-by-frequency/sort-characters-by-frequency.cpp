// class Solution {
// public:
//     string frequencySort(string s) {
//         unordered_map<char, int> mp;
//         int length = s.size();
//         for (auto x : s) {
//             mp[x]++;
//         }
//         int maximum = INT_MIN;
//         string ans = "";
//         for (auto x : mp) {
//             if (x.second > maximum) {
//                 while(x.second--){
//                     ans+=x.first;
//                 }
//             }
//         }
//         return ans;
//     }
// };

// class Solution {
// public:
//     string frequencySort(string s) {
//         unordered_map<char, int> mp;
//         int length = s.size();
//         for (auto x : s) {
//             mp[x]++;
//         }
//         vector<pair<int,char>>vt;
//         for(auto x1 : mp){
//             vt.push_back({x1.second,x1.first});
//         }
//         sort(vt.begin(),vt.end());
//         string ans = "";
//         for(int i=vt.size()-1;i>=0;i--){
//             while(vt[i].first--){
//                 ans+=vt[i].second;
//             }
//         }
//         return ans;
//     }
// };

class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;
        for (auto x : s) {
            mp[x]++;
        }
        string ans = "";
        unordered_map<int, vector<int>> ump;
        for (auto x : mp) {
            ump[x.second].push_back(x.first);
        }
        int length = s.size();
        for (int i = length; i > 0; i--) {
            if (ump.find(i) != ump.end()) {
                for (auto x : ump[i]) {
                   int k = i;
                   while(k--){
                        ans+=x;
                   }
                }
            }
        }
        return ans;
    }
};