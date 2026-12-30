class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i=0, ans=0;
        int sum=0, n=nums.size();
        for(int j=0;j<n;j++){
            if(nums[j]==0){
                sum++;
            }
            while(sum>k){
                if(nums[i]==0){
                    sum--;
                }
                i++;
            }
            ans=max(ans, j-i+1);
        }
        return ans;
    }
};