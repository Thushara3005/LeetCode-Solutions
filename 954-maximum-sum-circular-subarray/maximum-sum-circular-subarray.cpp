class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total=0, maxSum=INT_MIN, minSum=INT_MAX, currMax=0,currMin=0;
        for(int i:nums){
            currMax=max(i, currMax+i);
            maxSum=max(maxSum, currMax);
            currMin=min(i, currMin+i);
            minSum=min(minSum, currMin);
            total+=i;
        }
        if(maxSum<0){
            return maxSum;
        }
        return max(maxSum, total-minSum);
    }
};