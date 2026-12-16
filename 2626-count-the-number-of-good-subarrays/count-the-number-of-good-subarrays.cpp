class Solution {
public:
    long long countGood(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        long long ans=0, pairs=0;
        int l=0,n=nums.size();
        for(int i=0;i<n;i++){
            pairs+=mp[nums[i]];
            mp[nums[i]]++;
            while(pairs>=k){
                ans+=n-i;
                mp[nums[l]]--;
                pairs-=mp[nums[l]];
                l++;
            }
        }
        return ans;
    }
};