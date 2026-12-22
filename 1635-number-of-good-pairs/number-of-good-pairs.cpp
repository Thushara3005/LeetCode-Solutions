class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int ans=0,i=0,j=1;
        unordered_map<int,int> mp;
        for(int i:nums){
            ans+=mp[i];
            mp[i]++;
        }
        return ans;
    }
};