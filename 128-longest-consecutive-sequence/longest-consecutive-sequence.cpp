class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(),nums.end());
        int ans=0;
        for(int i:s){
            if(s.find(i-1)==s.end()){
                int count=1;
                int n=i;
                while(s.find(n+1)!=s.end()){
                    count++;
                    n++;
                }
                ans=max(ans,count);
            }
        }
        return ans;
    }
};