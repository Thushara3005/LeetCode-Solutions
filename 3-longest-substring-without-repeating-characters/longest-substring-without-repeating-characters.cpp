class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int l=0,ans=0;
        for(int i=0;i<s.size();i++){
            char x=s[i];
            while(mp.find(x)!=mp.end() && mp[x]>=l){
                l=mp[x]+1;
            }
            mp[x]=i;
            ans=max(ans,i-l+1);
        }
        return ans;
    }
};