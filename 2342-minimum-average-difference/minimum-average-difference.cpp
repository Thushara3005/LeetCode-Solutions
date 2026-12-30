class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total=0;
        int n=nums.size();
        for(int i:nums){
            total+=i;
        }
        long long left=0,right=total, mini=LLONG_MAX, ans=0;
        for(int i=0;i<n;i++){
            left+=nums[i];
            right-=nums[i];
            int leftAvr= left/(i+1);
            int rightAvr=0;
            if(i!=n-1){
                rightAvr=right/(n-i-1);
            }
            long long diff=abs(leftAvr-rightAvr);
            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};