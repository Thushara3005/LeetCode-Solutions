class Solution {
public:
    bool areOccurrencesEqual(string s) {
        unordered_map<char,int>mp;
        for(auto i:s){
            mp[i]++;
        }
        unordered_set<int> st;
        for(auto i:mp){
            st.insert(i.second);
        }
        return st.size()==1;
    }
};