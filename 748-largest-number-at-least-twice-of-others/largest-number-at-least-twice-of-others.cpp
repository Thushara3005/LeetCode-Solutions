class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int first=0,second=0;
        int result=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>first){
                second=first;
                first=nums[i];
                result=i;
            }
            else if(nums[i]>second && nums[i]<first){
                second=nums[i];
            }
        }
        if(first>=2*second){
            return result;
        }
        return -1;
    }
};